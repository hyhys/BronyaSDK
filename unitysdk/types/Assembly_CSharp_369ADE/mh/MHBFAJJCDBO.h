#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHBFAJJCDBO_CTOR_OFFSET UNITYSDK_OFFSET(0xC96B530)
#define MHBFAJJCDBO_CREATE_OFFSET UNITYSDK_OFFSET(0xC96B440)

namespace offsets {
struct MHBFAJJCDBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76498u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC96B530u;
    static constexpr ::std::uintptr_t kRva_Create = 0xC96B440u;
    static constexpr int kSlot_Create = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHBFAJJCDBO_TypeDefinitionIndex = 76498u;
#pragma pack(push, 1)
class MHBFAJJCDBO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC96B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHBFAJJCDBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHBFAJJCDBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::CANFMMJEBJG* (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::RPG::Client::NotifyType, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xC96B440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::CANFMMJEBJG* Create(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, ::RPG::Client::NotifyType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHBFAJJCDBO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CANFMMJEBJG* (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::RPG::Client::NotifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHBFAJJCDBO_CREATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::CANFMMJEBJG* CallVirtual_Create(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, ::RPG::Client::NotifyType a3) {
        return ::unitysdk::invoke_virtual<::CANFMMJEBJG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHBFAJJCDBO) == 0x10, "MHBFAJJCDBO size mismatch");
UNITYSDK_DIAG_POP
