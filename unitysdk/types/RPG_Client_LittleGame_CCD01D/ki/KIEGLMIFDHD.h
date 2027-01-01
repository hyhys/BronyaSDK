#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIEGLMIFDHD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8FD720)
#define KIEGLMIFDHD_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x1E8FD5D0)
#define KIEGLMIFDHD_NDFCJNAMFJG_OFFSET UNITYSDK_OFFSET(0x1E8FD660)

namespace offsets {
struct KIEGLMIFDHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44824u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPFONBJKILL = 0x10u;
    static constexpr ::std::size_t kField_PHNLEFPHEJJ = 0x18u;
    static constexpr ::std::size_t kField_PAHBOBOBKGH = 0x20u;
    static constexpr ::std::size_t kField_PBADFMGJPAM = 0x28u;
    static constexpr ::std::size_t kField_DPOACALMDHL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8FD720u;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x1E8FD5D0u;
    static constexpr ::std::uintptr_t kRva_NDFCJNAMFJG = 0x1E8FD660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIEGLMIFDHD_TypeDefinitionIndex = 44824u;
#pragma pack(push, 1)
class KIEGLMIFDHD : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord, ::Il2CppList<::DNFFEFPKDPC*>*>* OPFONBJKILL; // 0x10
    ::Il2CppDictionary<::DNFFEFPKDPC*, ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord>* PHNLEFPHEJJ; // 0x18
    ::Il2CppDictionary<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelLayerType, ::CDENJKCGLIB*>* PAHBOBOBKGH; // 0x20
    ::FOPMCFANCBP* PBADFMGJPAM; // 0x28
    ::UnityEngine::GameObject* DPOACALMDHL; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8FD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEGLMIFDHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEGLMIFDHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEFLJDOKOIL = ::CDENJKCGLIB* (*)(void*, ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelLayerType, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x1E8FD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::CDENJKCGLIB* PEFLJDOKOIL(::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelLayerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEGLMIFDHD_PEFLJDOKOIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDENJKCGLIB* (*)(void*, ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelLayerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEGLMIFDHD_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDFCJNAMFJG = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelLayerType, ::CDENJKCGLIB*, const ::MethodInfo*);
    struct Hook_NDFCJNAMFJG { static constexpr ::std::uintptr_t rva = 0x1E8FD660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFCJNAMFJG"; using Fn = Fn_NDFCJNAMFJG; };
    ::System::Void NDFCJNAMFJG(::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelLayerType a1, ::CDENJKCGLIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEGLMIFDHD_NDFCJNAMFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelLayerType, ::CDENJKCGLIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEGLMIFDHD_NDFCJNAMFJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIEGLMIFDHD) == 0x38, "KIEGLMIFDHD size mismatch");
static_assert(offsetof(KIEGLMIFDHD, OPFONBJKILL) == 0x10, "KIEGLMIFDHD.OPFONBJKILL offset mismatch");
static_assert(offsetof(KIEGLMIFDHD, PHNLEFPHEJJ) == 0x18, "KIEGLMIFDHD.PHNLEFPHEJJ offset mismatch");
static_assert(offsetof(KIEGLMIFDHD, PAHBOBOBKGH) == 0x20, "KIEGLMIFDHD.PAHBOBOBKGH offset mismatch");
static_assert(offsetof(KIEGLMIFDHD, PBADFMGJPAM) == 0x28, "KIEGLMIFDHD.PBADFMGJPAM offset mismatch");
static_assert(offsetof(KIEGLMIFDHD, DPOACALMDHL) == 0x30, "KIEGLMIFDHD.DPOACALMDHL offset mismatch");
UNITYSDK_DIAG_POP
