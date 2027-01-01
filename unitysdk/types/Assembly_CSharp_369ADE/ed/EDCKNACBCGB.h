#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define EDCKNACBCGB_LADFJOCICPI_OFFSET UNITYSDK_OFFSET(0x15242B50)
#define EDCKNACBCGB_KIEMMIBJFBG_OFFSET UNITYSDK_OFFSET(0x15242D10)
#define EDCKNACBCGB_HKGJOCDLEHB_OFFSET UNITYSDK_OFFSET(0x15242E10)
#define EDCKNACBCGB_HKGJOCDLEHB_OFFSET_2 UNITYSDK_OFFSET(0x15242FD0)
#define EDCKNACBCGB_HICKCJHECBC_OFFSET UNITYSDK_OFFSET(0x15243240)

namespace offsets {
struct EDCKNACBCGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78068u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LADFJOCICPI = 0x15242B50u;
    static constexpr ::std::uintptr_t kRva_KIEMMIBJFBG = 0x15242D10u;
    static constexpr ::std::uintptr_t kRva_HKGJOCDLEHB = 0x15242E10u;
    static constexpr ::std::uintptr_t kRva_HKGJOCDLEHB_2 = 0x15242FD0u;
    static constexpr ::std::uintptr_t kRva_HICKCJHECBC = 0x15243240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDCKNACBCGB_TypeDefinitionIndex = 78068u;
#pragma pack(push, 1)
class EDCKNACBCGB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LADFJOCICPI = ::System::Boolean (*)(::RPG::Client::NavMap::MapData*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::KLNKLOMDIIC*, const ::MethodInfo*);
    struct Hook_LADFJOCICPI { static constexpr ::std::uintptr_t rva = 0x15242B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LADFJOCICPI"; using Fn = Fn_LADFJOCICPI; };
    static ::System::Boolean LADFJOCICPI(::RPG::Client::NavMap::MapData* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::KLNKLOMDIIC* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCKNACBCGB_LADFJOCICPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::MapData*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::KLNKLOMDIIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCKNACBCGB_LADFJOCICPI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KIEMMIBJFBG = ::System::Boolean (*)(::RPG::Client::NavMap::MapData*, ::PLEODCMINJF*, ::System::UInt32, ::System::String*, ::Il2CppArray<::System::Int16>*, const ::MethodInfo*);
    struct Hook_KIEMMIBJFBG { static constexpr ::std::uintptr_t rva = 0x15242D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIEMMIBJFBG"; using Fn = Fn_KIEMMIBJFBG; };
    static ::System::Boolean KIEMMIBJFBG(::RPG::Client::NavMap::MapData* a1, ::PLEODCMINJF* a2, ::System::UInt32 a3, ::System::String* a4, ::Il2CppArray<::System::Int16>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCKNACBCGB_KIEMMIBJFBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::MapData*, ::PLEODCMINJF*, ::System::UInt32, ::System::String*, ::Il2CppArray<::System::Int16>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCKNACBCGB_KIEMMIBJFBG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HKGJOCDLEHB = ::System::Boolean (*)(::RPG::Client::NavMap::MapData*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::LittleGameNavMapIconConfig**, const ::MethodInfo*);
    struct Hook_HKGJOCDLEHB { static constexpr ::std::uintptr_t rva = 0x15242E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKGJOCDLEHB"; using Fn = Fn_HKGJOCDLEHB; };
    static ::System::Boolean HKGJOCDLEHB(::RPG::Client::NavMap::MapData* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::RPG::GameCore::LittleGameNavMapIconConfig** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCKNACBCGB_HKGJOCDLEHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::MapData*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::LittleGameNavMapIconConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCKNACBCGB_HKGJOCDLEHB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HKGJOCDLEHB_2 = ::System::Boolean (*)(::RPG::Client::MapDef*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::LittleGameNavMapIconConfig**, const ::MethodInfo*);
    struct Hook_HKGJOCDLEHB_2 { static constexpr ::std::uintptr_t rva = 0x15242FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKGJOCDLEHB"; using Fn = Fn_HKGJOCDLEHB_2; };
    static ::System::Boolean HKGJOCDLEHB_2(::RPG::Client::MapDef* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::RPG::GameCore::LittleGameNavMapIconConfig** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCKNACBCGB_HKGJOCDLEHB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapDef*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::LittleGameNavMapIconConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCKNACBCGB_HKGJOCDLEHB_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HICKCJHECBC = ::UnityEngine::Quaternion (*)(::KLNKLOMDIIC, const ::MethodInfo*);
    struct Hook_HICKCJHECBC { static constexpr ::std::uintptr_t rva = 0x15243240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HICKCJHECBC"; using Fn = Fn_HICKCJHECBC; };
    static ::UnityEngine::Quaternion HICKCJHECBC(::KLNKLOMDIIC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCKNACBCGB_HICKCJHECBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::KLNKLOMDIIC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCKNACBCGB_HICKCJHECBC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDCKNACBCGB) == 0x10, "EDCKNACBCGB size mismatch");
UNITYSDK_DIAG_POP
