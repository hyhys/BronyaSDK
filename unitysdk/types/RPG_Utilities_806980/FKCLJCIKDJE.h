#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKCLJCIKDJE_CTOR_OFFSET UNITYSDK_OFFSET(0x20D880A0)
#define FKCLJCIKDJE_SET_OFFSET UNITYSDK_OFFSET(0x20D88050)

namespace offsets {
struct FKCLJCIKDJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36902u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D880A0u;
    static constexpr ::std::uintptr_t kRva_Set = 0x20D88050u;
    static constexpr int kSlot_Set = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKCLJCIKDJE_TypeDefinitionIndex = 36902u;
#pragma pack(push, 1)
class FKCLJCIKDJE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D880A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKCLJCIKDJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKCLJCIKDJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x20D88050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKCLJCIKDJE_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKCLJCIKDJE_SET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Set(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKCLJCIKDJE) == 0x10, "FKCLJCIKDJE size mismatch");
UNITYSDK_DIAG_POP
