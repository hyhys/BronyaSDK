#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lh/LHHEGNEBMLN.h"

#define IKGIHLGAPJD_CTOR_OFFSET UNITYSDK_OFFSET(0xBE31230)
#define IKGIHLGAPJD_GET_ACTIVITYSUBMODETYPE_OFFSET UNITYSDK_OFFSET(0xBE306E0)
#define IKGIHLGAPJD_ONMAZEBUFFBINDING_OFFSET UNITYSDK_OFFSET(0xBE306F0)
#define IKGIHLGAPJD_GENSTATISTICS_OFFSET UNITYSDK_OFFSET(0xBE30CC0)
#define IKGIHLGAPJD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE31140)
#define IKGIHLGAPJD_DKILLLKOOCB_OFFSET UNITYSDK_OFFSET(0xBE31190)
#define IKGIHLGAPJD_PCPLPHBALOJ_OFFSET UNITYSDK_OFFSET(0xBE309C0)

namespace offsets {
struct IKGIHLGAPJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58349u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPKLLCNNDHF = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE31230u;
    static constexpr ::std::uintptr_t kRva_get_ActivitySubModeType = 0xBE306E0u;
    static constexpr int kSlot_get_ActivitySubModeType = 37;
    static constexpr ::std::uintptr_t kRva_OnMazeBuffBinding = 0xBE306F0u;
    static constexpr int kSlot_OnMazeBuffBinding = 29;
    static constexpr ::std::uintptr_t kRva_GenStatistics = 0xBE30CC0u;
    static constexpr int kSlot_GenStatistics = 22;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE31140u;
    static constexpr int kSlot_Dispose = 21;
    static constexpr ::std::uintptr_t kRva_DKILLLKOOCB = 0xBE31190u;
    static constexpr ::std::uintptr_t kRva_PCPLPHBALOJ = 0xBE309C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKGIHLGAPJD_TypeDefinitionIndex = 58349u;
#pragma pack(push, 1)
class IKGIHLGAPJD : public ::LHHEGNEBMLN {
public:
    ::HGLDNPONBAM* GPKLLCNNDHF; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE31230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGIHLGAPJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGIHLGAPJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivitySubModeType = ::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivitySubModeType { static constexpr ::std::uintptr_t rva = 0xBE306E0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_ActivitySubModeType"; using Fn = Fn_get_ActivitySubModeType; };
    ::RPG::GameCore::ActivitySubModeType get_ActivitySubModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGIHLGAPJD_GET_ACTIVITYSUBMODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGIHLGAPJD_GET_ACTIVITYSUBMODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ActivitySubModeType CallVirtual_get_ActivitySubModeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ActivitySubModeType>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_OnMazeBuffBinding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMazeBuffBinding { static constexpr ::std::uintptr_t rva = 0xBE306F0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnMazeBuffBinding"; using Fn = Fn_OnMazeBuffBinding; };
    ::System::Void OnMazeBuffBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGIHLGAPJD_ONMAZEBUFFBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGIHLGAPJD_ONMAZEBUFFBINDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMazeBuffBinding() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_GenStatistics = ::System::Void (*)(void*, ::RPG::GameCore::PVEGameStatistics*, const ::MethodInfo*);
    struct Hook_GenStatistics { static constexpr ::std::uintptr_t rva = 0xBE30CC0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GenStatistics"; using Fn = Fn_GenStatistics; };
    ::System::Void GenStatistics(::RPG::GameCore::PVEGameStatistics* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGIHLGAPJD_GENSTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PVEGameStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGIHLGAPJD_GENSTATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GenStatistics(::RPG::GameCore::PVEGameStatistics* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE31140u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGIHLGAPJD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGIHLGAPJD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_DKILLLKOOCB = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_DKILLLKOOCB { static constexpr ::std::uintptr_t rva = 0xBE31190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKILLLKOOCB"; using Fn = Fn_DKILLLKOOCB; };
    ::System::Void DKILLLKOOCB(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGIHLGAPJD_DKILLLKOOCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGIHLGAPJD_DKILLLKOOCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCPLPHBALOJ = ::System::Boolean (*)(void*, ::RPG::GameCore::BattleRogueMagicData__Scepter*, const ::MethodInfo*);
    struct Hook_PCPLPHBALOJ { static constexpr ::std::uintptr_t rva = 0xBE309C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCPLPHBALOJ"; using Fn = Fn_PCPLPHBALOJ; };
    ::System::Boolean PCPLPHBALOJ(::RPG::GameCore::BattleRogueMagicData__Scepter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGIHLGAPJD_PCPLPHBALOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BattleRogueMagicData__Scepter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGIHLGAPJD_PCPLPHBALOJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKGIHLGAPJD) == 0x50, "IKGIHLGAPJD size mismatch");
static_assert(offsetof(IKGIHLGAPJD, GPKLLCNNDHF) == 0x48, "IKGIHLGAPJD.GPKLLCNNDHF offset mismatch");
UNITYSDK_DIAG_POP
