#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOIPGBLMOLI_CTOR_OFFSET UNITYSDK_OFFSET(0xC1BDA30)
#define JOIPGBLMOLI_GET_ID_OFFSET UNITYSDK_OFFSET(0xC1BDA50)
#define JOIPGBLMOLI_SET_ID_OFFSET UNITYSDK_OFFSET(0xC1BDA60)
#define JOIPGBLMOLI_PDAENODHFCM_OFFSET UNITYSDK_OFFSET(0xC1BDA70)
#define JOIPGBLMOLI_LICBMPFDECL_OFFSET UNITYSDK_OFFSET(0xC1BDAD0)
#define JOIPGBLMOLI_AKDMKAJEMHO_OFFSET UNITYSDK_OFFSET(0xC1BDB70)

namespace offsets {
struct JOIPGBLMOLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64010u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1BDA30u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC1BDA50u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xC1BDA60u;
    static constexpr ::std::uintptr_t kRva_PDAENODHFCM = 0xC1BDA70u;
    static constexpr ::std::uintptr_t kRva_LICBMPFDECL = 0xC1BDAD0u;
    static constexpr ::std::uintptr_t kRva_AKDMKAJEMHO = 0xC1BDB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOIPGBLMOLI_TypeDefinitionIndex = 64010u;
#pragma pack(push, 1)
class JOIPGBLMOLI : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingSkillRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1BDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChenLingSkillRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIPGBLMOLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIPGBLMOLI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC1BDA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIPGBLMOLI_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIPGBLMOLI_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xC1BDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIPGBLMOLI_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIPGBLMOLI_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDAENODHFCM = ::RPG::GameCore::ChenLingSkillRow* (*)(void*, const ::MethodInfo*);
    struct Hook_PDAENODHFCM { static constexpr ::std::uintptr_t rva = 0xC1BDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAENODHFCM"; using Fn = Fn_PDAENODHFCM; };
    ::RPG::GameCore::ChenLingSkillRow* PDAENODHFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIPGBLMOLI_PDAENODHFCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingSkillRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIPGBLMOLI_PDAENODHFCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LICBMPFDECL = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_LICBMPFDECL { static constexpr ::std::uintptr_t rva = 0xC1BDAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICBMPFDECL"; using Fn = Fn_LICBMPFDECL; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* LICBMPFDECL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIPGBLMOLI_LICBMPFDECL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIPGBLMOLI_LICBMPFDECL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKDMKAJEMHO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AKDMKAJEMHO { static constexpr ::std::uintptr_t rva = 0xC1BDB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKDMKAJEMHO"; using Fn = Fn_AKDMKAJEMHO; };
    ::System::String* AKDMKAJEMHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIPGBLMOLI_AKDMKAJEMHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIPGBLMOLI_AKDMKAJEMHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOIPGBLMOLI) == 0x18, "JOIPGBLMOLI size mismatch");
static_assert(offsetof(JOIPGBLMOLI, m_ID_k_u_BackingField) == 0x10, "JOIPGBLMOLI.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
