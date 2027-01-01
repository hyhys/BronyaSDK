#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPHAGINCKNI_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBE540)
#define EPHAGINCKNI_GET_ROW_OFFSET UNITYSDK_OFFSET(0x16FBE550)
#define EPHAGINCKNI_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0x16FBE560)
#define EPHAGINCKNI_HCPPLMGGPBJ_OFFSET UNITYSDK_OFFSET(0x16FBE5B0)
#define EPHAGINCKNI_PLNCKLJOJME_OFFSET UNITYSDK_OFFSET(0x16FBE600)
#define EPHAGINCKNI_HONGLJECAAC_OFFSET UNITYSDK_OFFSET(0x16FBE650)

namespace offsets {
struct EPHAGINCKNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66014u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FBE540u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0x16FBE550u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0x16FBE560u;
    static constexpr ::std::uintptr_t kRva_HCPPLMGGPBJ = 0x16FBE5B0u;
    static constexpr ::std::uintptr_t kRva_PLNCKLJOJME = 0x16FBE600u;
    static constexpr ::std::uintptr_t kRva_HONGLJECAAC = 0x16FBE650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPHAGINCKNI_TypeDefinitionIndex = 66014u;
#pragma pack(push, 1)
class EPHAGINCKNI : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraDuelTriggerEventRow* u_u_Row_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelTriggerEventRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FBE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraDuelTriggerEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHAGINCKNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelTriggerEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHAGINCKNI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraDuelTriggerEventRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0x16FBE550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraDuelTriggerEventRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHAGINCKNI_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelTriggerEventRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHAGINCKNI_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0x16FBE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHAGINCKNI_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHAGINCKNI_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HCPPLMGGPBJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HCPPLMGGPBJ { static constexpr ::std::uintptr_t rva = 0x16FBE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCPPLMGGPBJ"; using Fn = Fn_HCPPLMGGPBJ; };
    ::System::String* HCPPLMGGPBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHAGINCKNI_HCPPLMGGPBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHAGINCKNI_HCPPLMGGPBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLNCKLJOJME = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKLJOJME { static constexpr ::std::uintptr_t rva = 0x16FBE600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNCKLJOJME"; using Fn = Fn_PLNCKLJOJME; };
    ::System::UInt32 PLNCKLJOJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHAGINCKNI_PLNCKLJOJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHAGINCKNI_PLNCKLJOJME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HONGLJECAAC = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_HONGLJECAAC { static constexpr ::std::uintptr_t rva = 0x16FBE650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HONGLJECAAC"; using Fn = Fn_HONGLJECAAC; };
    ::Il2CppArray<::System::Single>* HONGLJECAAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHAGINCKNI_HONGLJECAAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHAGINCKNI_HONGLJECAAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPHAGINCKNI) == 0x18, "EPHAGINCKNI size mismatch");
static_assert(offsetof(EPHAGINCKNI, u_u_Row_k_u_BackingField) == 0x10, "EPHAGINCKNI.u_u_Row_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
