#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCHFCKDICNA_CTOR_OFFSET UNITYSDK_OFFSET(0x170F4450)
#define FCHFCKDICNA_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0x170F4460)
#define FCHFCKDICNA_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0x170F4470)
#define FCHFCKDICNA_GET_WAVEID_OFFSET UNITYSDK_OFFSET(0x170F4480)
#define FCHFCKDICNA_SET_WAVEID_OFFSET UNITYSDK_OFFSET(0x170F4490)
#define FCHFCKDICNA_PDAENODHFCM_OFFSET UNITYSDK_OFFSET(0x170F44A0)
#define FCHFCKDICNA_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x170F4510)
#define FCHFCKDICNA_NDOOPLIKLBD_OFFSET UNITYSDK_OFFSET(0x170F45B0)

namespace offsets {
struct FCHFCKDICNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64021u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WaveID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170F4450u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0x170F4460u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0x170F4470u;
    static constexpr ::std::uintptr_t kRva_get_WaveID = 0x170F4480u;
    static constexpr ::std::uintptr_t kRva_set_WaveID = 0x170F4490u;
    static constexpr ::std::uintptr_t kRva_PDAENODHFCM = 0x170F44A0u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x170F4510u;
    static constexpr ::std::uintptr_t kRva_NDOOPLIKLBD = 0x170F45B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCHFCKDICNA_TypeDefinitionIndex = 64021u;
#pragma pack(push, 1)
class FCHFCKDICNA : public ::Il2CppObject {
public:
    ::System::UInt32 m_WaveID_k_u_BackingField; // 0x10
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170F4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHFCKDICNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHFCKDICNA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0x170F4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHFCKDICNA_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHFCKDICNA_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0x170F4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHFCKDICNA_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHFCKDICNA_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaveID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveID { static constexpr ::std::uintptr_t rva = 0x170F4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveID"; using Fn = Fn_get_WaveID; };
    ::System::UInt32 get_WaveID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHFCKDICNA_GET_WAVEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHFCKDICNA_GET_WAVEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaveID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WaveID { static constexpr ::std::uintptr_t rva = 0x170F4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaveID"; using Fn = Fn_set_WaveID; };
    ::System::Void set_WaveID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHFCKDICNA_SET_WAVEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHFCKDICNA_SET_WAVEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDAENODHFCM = ::RPG::GameCore::ChenLingStageWaveRow* (*)(void*, const ::MethodInfo*);
    struct Hook_PDAENODHFCM { static constexpr ::std::uintptr_t rva = 0x170F44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAENODHFCM"; using Fn = Fn_PDAENODHFCM; };
    ::RPG::GameCore::ChenLingStageWaveRow* PDAENODHFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHFCKDICNA_PDAENODHFCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingStageWaveRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHFCKDICNA_PDAENODHFCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::RPG::GameCore::ChenLingStageWaveType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x170F4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::GameCore::ChenLingStageWaveType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHFCKDICNA_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingStageWaveType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHFCKDICNA_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDOOPLIKLBD = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_NDOOPLIKLBD { static constexpr ::std::uintptr_t rva = 0x170F45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDOOPLIKLBD"; using Fn = Fn_NDOOPLIKLBD; };
    ::Il2CppArray<::System::UInt32>* NDOOPLIKLBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHFCKDICNA_NDOOPLIKLBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHFCKDICNA_NDOOPLIKLBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCHFCKDICNA) == 0x18, "FCHFCKDICNA size mismatch");
static_assert(offsetof(FCHFCKDICNA, m_WaveID_k_u_BackingField) == 0x10, "FCHFCKDICNA.m_WaveID_k_u_BackingField offset mismatch");
static_assert(offsetof(FCHFCKDICNA, m_StageID_k_u_BackingField) == 0x14, "FCHFCKDICNA.m_StageID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
