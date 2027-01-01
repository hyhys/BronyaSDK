#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOHECIMGMHB_CTOR_OFFSET UNITYSDK_OFFSET(0x173165A0)
#define FOHECIMGMHB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17316540)
#define FOHECIMGMHB_GET_ROUNDID_OFFSET UNITYSDK_OFFSET(0x173165B0)
#define FOHECIMGMHB_SET_ROUNDID_OFFSET UNITYSDK_OFFSET(0x173165C0)
#define FOHECIMGMHB_HEGNPFDMAFG_OFFSET UNITYSDK_OFFSET(0x173165D0)
#define FOHECIMGMHB_PDAENODHFCM_OFFSET UNITYSDK_OFFSET(0x17316670)

namespace offsets {
struct FOHECIMGMHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66044u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoundID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173165A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17316540u;
    static constexpr ::std::uintptr_t kRva_get_RoundID = 0x173165B0u;
    static constexpr ::std::uintptr_t kRva_set_RoundID = 0x173165C0u;
    static constexpr ::std::uintptr_t kRva_HEGNPFDMAFG = 0x173165D0u;
    static constexpr ::std::uintptr_t kRva_PDAENODHFCM = 0x17316670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOHECIMGMHB_TypeDefinitionIndex = 66044u;
#pragma pack(push, 1)
class FOHECIMGMHB : public ::Il2CppObject {
public:
    ::System::UInt32 m_RoundID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173165A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHECIMGMHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHECIMGMHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FOHECIMGMHB* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17316540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FOHECIMGMHB* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHECIMGMHB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOHECIMGMHB* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHECIMGMHB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RoundID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundID { static constexpr ::std::uintptr_t rva = 0x173165B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundID"; using Fn = Fn_get_RoundID; };
    ::System::UInt32 get_RoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHECIMGMHB_GET_ROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHECIMGMHB_GET_ROUNDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoundID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoundID { static constexpr ::std::uintptr_t rva = 0x173165C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoundID"; using Fn = Fn_set_RoundID; };
    ::System::Void set_RoundID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHECIMGMHB_SET_ROUNDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHECIMGMHB_SET_ROUNDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEGNPFDMAFG = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_HEGNPFDMAFG { static constexpr ::std::uintptr_t rva = 0x173165D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEGNPFDMAFG"; using Fn = Fn_HEGNPFDMAFG; };
    ::Il2CppArray<::System::UInt32>* HEGNPFDMAFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHECIMGMHB_HEGNPFDMAFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHECIMGMHB_HEGNPFDMAFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDAENODHFCM = ::RPG::GameCore::ChimeraEndlessWorkRoundRow* (*)(void*, const ::MethodInfo*);
    struct Hook_PDAENODHFCM { static constexpr ::std::uintptr_t rva = 0x17316670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAENODHFCM"; using Fn = Fn_PDAENODHFCM; };
    ::RPG::GameCore::ChimeraEndlessWorkRoundRow* PDAENODHFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHECIMGMHB_PDAENODHFCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraEndlessWorkRoundRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHECIMGMHB_PDAENODHFCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOHECIMGMHB) == 0x18, "FOHECIMGMHB size mismatch");
static_assert(offsetof(FOHECIMGMHB, m_RoundID_k_u_BackingField) == 0x10, "FOHECIMGMHB.m_RoundID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
