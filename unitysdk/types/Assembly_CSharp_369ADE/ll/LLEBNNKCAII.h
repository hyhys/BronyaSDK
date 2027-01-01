#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLEBNNKCAII_CTOR_OFFSET UNITYSDK_OFFSET(0xC76CC40)
#define LLEBNNKCAII_IICHMGCFBFA_OFFSET UNITYSDK_OFFSET(0xC76CBE0)

namespace offsets {
struct LLEBNNKCAII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85191u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC76CC40u;
    static constexpr ::std::uintptr_t kRva_IICHMGCFBFA = 0xC76CBE0u;
    static constexpr int kSlot_IICHMGCFBFA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLEBNNKCAII_TypeDefinitionIndex = 85191u;
#pragma pack(push, 1)
class LLEBNNKCAII : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC76CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLEBNNKCAII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLEBNNKCAII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IICHMGCFBFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IICHMGCFBFA { static constexpr ::std::uintptr_t rva = 0xC76CBE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IICHMGCFBFA"; using Fn = Fn_IICHMGCFBFA; };
    ::System::Boolean IICHMGCFBFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLEBNNKCAII_IICHMGCFBFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLEBNNKCAII_IICHMGCFBFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IICHMGCFBFA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLEBNNKCAII) == 0x10, "LLEBNNKCAII size mismatch");
UNITYSDK_DIAG_POP
