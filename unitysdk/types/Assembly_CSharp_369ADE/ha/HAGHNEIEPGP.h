#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAGHNEIEPGP_CTOR_OFFSET UNITYSDK_OFFSET(0x17626200)
#define HAGHNEIEPGP_MMDAAEJLJEM_OFFSET UNITYSDK_OFFSET(0x176262E0)
#define HAGHNEIEPGP_PDAENODHFCM_OFFSET UNITYSDK_OFFSET(0x17626280)
#define HAGHNEIEPGP_GET_HYPERPARAMS_OFFSET UNITYSDK_OFFSET(0x176264D0)
#define HAGHNEIEPGP_GCFLBAKNFHP_OFFSET UNITYSDK_OFFSET(0x176264E0)

namespace offsets {
struct HAGHNEIEPGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71024u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HyperParams_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_IMLOBFECNEH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17626200u;
    static constexpr ::std::uintptr_t kRva_MMDAAEJLJEM = 0x176262E0u;
    static constexpr ::std::uintptr_t kRva_PDAENODHFCM = 0x17626280u;
    static constexpr ::std::uintptr_t kRva_get_HyperParams = 0x176264D0u;
    static constexpr ::std::uintptr_t kRva_GCFLBAKNFHP = 0x176264E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAGHNEIEPGP_TypeDefinitionIndex = 71024u;
#pragma pack(push, 1)
class HAGHNEIEPGP : public ::Il2CppObject {
public:
    ::Il2CppList<::OJDIPBBEIOB*>* m_HyperParams_k_u_BackingField; // 0x10
    ::System::UInt32 IMLOBFECNEH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17626200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGHNEIEPGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGHNEIEPGP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMDAAEJLJEM = ::Il2CppList<::HAGHNEIEPGP*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_MMDAAEJLJEM { static constexpr ::std::uintptr_t rva = 0x176262E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMDAAEJLJEM"; using Fn = Fn_MMDAAEJLJEM; };
    static ::Il2CppList<::HAGHNEIEPGP*>* MMDAAEJLJEM(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGHNEIEPGP_MMDAAEJLJEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HAGHNEIEPGP*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGHNEIEPGP_MMDAAEJLJEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PDAENODHFCM = ::RPG::GameCore::RogueTournWeeklyDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_PDAENODHFCM { static constexpr ::std::uintptr_t rva = 0x17626280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAENODHFCM"; using Fn = Fn_PDAENODHFCM; };
    ::RPG::GameCore::RogueTournWeeklyDisplayRow* PDAENODHFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGHNEIEPGP_PDAENODHFCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournWeeklyDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGHNEIEPGP_PDAENODHFCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HyperParams = ::Il2CppList<::OJDIPBBEIOB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HyperParams { static constexpr ::std::uintptr_t rva = 0x176264D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HyperParams"; using Fn = Fn_get_HyperParams; };
    ::Il2CppList<::OJDIPBBEIOB*>* get_HyperParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGHNEIEPGP_GET_HYPERPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OJDIPBBEIOB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGHNEIEPGP_GET_HYPERPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCFLBAKNFHP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GCFLBAKNFHP { static constexpr ::std::uintptr_t rva = 0x176264E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCFLBAKNFHP"; using Fn = Fn_GCFLBAKNFHP; };
    ::System::String* GCFLBAKNFHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGHNEIEPGP_GCFLBAKNFHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGHNEIEPGP_GCFLBAKNFHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAGHNEIEPGP) == 0x20, "HAGHNEIEPGP size mismatch");
static_assert(offsetof(HAGHNEIEPGP, m_HyperParams_k_u_BackingField) == 0x10, "HAGHNEIEPGP.m_HyperParams_k_u_BackingField offset mismatch");
static_assert(offsetof(HAGHNEIEPGP, IMLOBFECNEH) == 0x18, "HAGHNEIEPGP.IMLOBFECNEH offset mismatch");
UNITYSDK_DIAG_POP
