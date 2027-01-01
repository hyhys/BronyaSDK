#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CAOPBKCAHAB_FNCMPKAAFOD_OFFSET UNITYSDK_OFFSET(0xD54B430)
#define CAOPBKCAHAB_EHIFACDKHKK_OFFSET UNITYSDK_OFFSET(0xD54B470)
#define CAOPBKCAHAB_BJBCKPFHLMD_OFFSET UNITYSDK_OFFSET(0xD54B4B0)
#define CAOPBKCAHAB_JHFDJAKOLIB_OFFSET UNITYSDK_OFFSET(0xD54B4F0)
#define CAOPBKCAHAB_JOCKJAJCAJF_OFFSET UNITYSDK_OFFSET(0xD54B550)
#define CAOPBKCAHAB_NMLHJBGMKJB_OFFSET UNITYSDK_OFFSET(0xD54B5A0)
#define CAOPBKCAHAB_DDKPMOADKKL_OFFSET UNITYSDK_OFFSET(0xD54B620)
#define CAOPBKCAHAB_DDKPMOADKKL_OFFSET_2 UNITYSDK_OFFSET(0xD54B6A0)
#define CAOPBKCAHAB_IFLPPNMIKDP_OFFSET UNITYSDK_OFFSET(0xD54B750)
#define CAOPBKCAHAB_COHIGCGEPBD_OFFSET UNITYSDK_OFFSET(0xD54B840)
#define CAOPBKCAHAB_JMFLDIBHAHI_OFFSET UNITYSDK_OFFSET(0xD54B8F0)
#define CAOPBKCAHAB_JMFLDIBHAHI_OFFSET_2 UNITYSDK_OFFSET(0xD54B950)
#define CAOPBKCAHAB_JMFLDIBHAHI_OFFSET_3 UNITYSDK_OFFSET(0xD54B9C0)
#define CAOPBKCAHAB_AFJPFLIGJOB_OFFSET UNITYSDK_OFFSET(0xD54BA10)

namespace offsets {
struct CAOPBKCAHAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72820u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FNCMPKAAFOD = 0xD54B430u;
    static constexpr ::std::uintptr_t kRva_EHIFACDKHKK = 0xD54B470u;
    static constexpr ::std::uintptr_t kRva_BJBCKPFHLMD = 0xD54B4B0u;
    static constexpr ::std::uintptr_t kRva_JHFDJAKOLIB = 0xD54B4F0u;
    static constexpr ::std::uintptr_t kRva_JOCKJAJCAJF = 0xD54B550u;
    static constexpr ::std::uintptr_t kRva_NMLHJBGMKJB = 0xD54B5A0u;
    static constexpr ::std::uintptr_t kRva_DDKPMOADKKL = 0xD54B620u;
    static constexpr ::std::uintptr_t kRva_DDKPMOADKKL_2 = 0xD54B6A0u;
    static constexpr ::std::uintptr_t kRva_IFLPPNMIKDP = 0xD54B750u;
    static constexpr ::std::uintptr_t kRva_COHIGCGEPBD = 0xD54B840u;
    static constexpr ::std::uintptr_t kRva_JMFLDIBHAHI = 0xD54B8F0u;
    static constexpr ::std::uintptr_t kRva_JMFLDIBHAHI_2 = 0xD54B950u;
    static constexpr ::std::uintptr_t kRva_JMFLDIBHAHI_3 = 0xD54B9C0u;
    static constexpr ::std::uintptr_t kRva_AFJPFLIGJOB = 0xD54BA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAOPBKCAHAB_TypeDefinitionIndex = 72820u;
#pragma pack(push, 1)
class CAOPBKCAHAB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FNCMPKAAFOD = ::System::Void (*)(::RPG::Client::CloseupShotData*, const ::MethodInfo*);
    struct Hook_FNCMPKAAFOD { static constexpr ::std::uintptr_t rva = 0xD54B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCMPKAAFOD"; using Fn = Fn_FNCMPKAAFOD; };
    static ::System::Void FNCMPKAAFOD(::RPG::Client::CloseupShotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOPBKCAHAB_FNCMPKAAFOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::CloseupShotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOPBKCAHAB_FNCMPKAAFOD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHIFACDKHKK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EHIFACDKHKK { static constexpr ::std::uintptr_t rva = 0xD54B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHIFACDKHKK"; using Fn = Fn_EHIFACDKHKK; };
    static ::System::Void EHIFACDKHKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOPBKCAHAB_EHIFACDKHKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOPBKCAHAB_EHIFACDKHKK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BJBCKPFHLMD = ::System::Void (*)(::RPG::GameCore::VCameraConfig*, const ::MethodInfo*);
    struct Hook_BJBCKPFHLMD { static constexpr ::std::uintptr_t rva = 0xD54B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJBCKPFHLMD"; using Fn = Fn_BJBCKPFHLMD; };
    static ::System::Void BJBCKPFHLMD(::RPG::GameCore::VCameraConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOPBKCAHAB_BJBCKPFHLMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::VCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOPBKCAHAB_BJBCKPFHLMD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JHFDJAKOLIB = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_JHFDJAKOLIB { static constexpr ::std::uintptr_t rva = 0xD54B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHFDJAKOLIB"; using Fn = Fn_JHFDJAKOLIB; };
    static ::System::Void JHFDJAKOLIB(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOPBKCAHAB_JHFDJAKOLIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOPBKCAHAB_JHFDJAKOLIB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JOCKJAJCAJF = ::System::Void (*)(::RPG::Client::CloseupShotData*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook_JOCKJAJCAJF { static constexpr ::std::uintptr_t rva = 0xD54B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOCKJAJCAJF"; using Fn = Fn_JOCKJAJCAJF; };
    static ::System::Void JOCKJAJCAJF(::RPG::Client::CloseupShotData* a1, ::RPG::Client::CameraDataAndFlags* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOPBKCAHAB_JOCKJAJCAJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::CloseupShotData*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOPBKCAHAB_JOCKJAJCAJF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NMLHJBGMKJB = ::System::Void (*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_NMLHJBGMKJB { static constexpr ::std::uintptr_t rva = 0xD54B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMLHJBGMKJB"; using Fn = Fn_NMLHJBGMKJB; };
    static ::System::Void NMLHJBGMKJB(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOPBKCAHAB_NMLHJBGMKJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOPBKCAHAB_NMLHJBGMKJB_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DDKPMOADKKL = ::System::Void (*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_DDKPMOADKKL { static constexpr ::std::uintptr_t rva = 0xD54B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDKPMOADKKL"; using Fn = Fn_DDKPMOADKKL; };
    static ::System::Void DDKPMOADKKL(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOPBKCAHAB_DDKPMOADKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOPBKCAHAB_DDKPMOADKKL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DDKPMOADKKL_2 = ::System::Void (*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DDKPMOADKKL_2 { static constexpr ::std::uintptr_t rva = 0xD54B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDKPMOADKKL"; using Fn = Fn_DDKPMOADKKL_2; };
    static ::System::Void DDKPMOADKKL_2(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOPBKCAHAB_DDKPMOADKKL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOPBKCAHAB_DDKPMOADKKL_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IFLPPNMIKDP = ::System::Void (*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IFLPPNMIKDP { static constexpr ::std::uintptr_t rva = 0xD54B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFLPPNMIKDP"; using Fn = Fn_IFLPPNMIKDP; };
    static ::System::Void IFLPPNMIKDP(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOPBKCAHAB_IFLPPNMIKDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOPBKCAHAB_IFLPPNMIKDP_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_COHIGCGEPBD = ::System::Void (*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_COHIGCGEPBD { static constexpr ::std::uintptr_t rva = 0xD54B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COHIGCGEPBD"; using Fn = Fn_COHIGCGEPBD; };
    static ::System::Void COHIGCGEPBD(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOPBKCAHAB_COHIGCGEPBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOPBKCAHAB_COHIGCGEPBD_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JMFLDIBHAHI = ::System::Void (*)(::RPG::Client::CameraDataAndFlags*, ::System::Single, const ::MethodInfo*);
    struct Hook_JMFLDIBHAHI { static constexpr ::std::uintptr_t rva = 0xD54B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMFLDIBHAHI"; using Fn = Fn_JMFLDIBHAHI; };
    static ::System::Void JMFLDIBHAHI(::RPG::Client::CameraDataAndFlags* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOPBKCAHAB_JMFLDIBHAHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::CameraDataAndFlags*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOPBKCAHAB_JMFLDIBHAHI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JMFLDIBHAHI_2 = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_JMFLDIBHAHI_2 { static constexpr ::std::uintptr_t rva = 0xD54B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMFLDIBHAHI"; using Fn = Fn_JMFLDIBHAHI_2; };
    static ::System::Void JMFLDIBHAHI_2(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOPBKCAHAB_JMFLDIBHAHI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOPBKCAHAB_JMFLDIBHAHI_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JMFLDIBHAHI_3 = ::System::Void (*)(::RPG::Client::CloseupShotData*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook_JMFLDIBHAHI_3 { static constexpr ::std::uintptr_t rva = 0xD54B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMFLDIBHAHI"; using Fn = Fn_JMFLDIBHAHI_3; };
    static ::System::Void JMFLDIBHAHI_3(::RPG::Client::CloseupShotData* a1, ::RPG::Client::CameraDataAndFlags* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOPBKCAHAB_JMFLDIBHAHI_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::CloseupShotData*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOPBKCAHAB_JMFLDIBHAHI_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AFJPFLIGJOB = ::System::Void (*)(::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook_AFJPFLIGJOB { static constexpr ::std::uintptr_t rva = 0xD54BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFJPFLIGJOB"; using Fn = Fn_AFJPFLIGJOB; };
    static ::System::Void AFJPFLIGJOB(::RPG::Client::CameraDataAndFlags* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOPBKCAHAB_AFJPFLIGJOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOPBKCAHAB_AFJPFLIGJOB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAOPBKCAHAB) == 0x10, "CAOPBKCAHAB size mismatch");
UNITYSDK_DIAG_POP
