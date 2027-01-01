#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvLocalVolume.h"

#define ENVLOCALVOLUMEV2_CTOR_OFFSET UNITYSDK_OFFSET(0x16FD2070)
#define ENVLOCALVOLUMEV2_GETENVIROMENTPROFILE_OFFSET UNITYSDK_OFFSET(0x16FD1C30)
#define ENVLOCALVOLUMEV2_GETENVIROMENTPROFILESLIST_OFFSET UNITYSDK_OFFSET(0x16FD1D70)

namespace offsets {
struct EnvLocalVolumeV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49174u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prof = 0x78u;
    static constexpr ::std::size_t kField_profiles = 0x80u;
    static constexpr ::std::size_t kField_KGIMFPHDGMJ = 0x88u;
    static constexpr ::std::size_t kField_ANANEMEGPMD = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FD2070u;
    static constexpr ::std::uintptr_t kRva_GetEnviromentProfile = 0x16FD1C30u;
    static constexpr int kSlot_GetEnviromentProfile = 6;
    static constexpr ::std::uintptr_t kRva_GetEnviromentProfilesList = 0x16FD1D70u;
    static constexpr int kSlot_GetEnviromentProfilesList = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvLocalVolumeV2_TypeDefinitionIndex = 49174u;
#pragma pack(push, 1)
class EnvLocalVolumeV2 : public ::EnvLocalVolume {
public:
    ::System::String* prof; // 0x78
    ::Il2CppList<::System::String*>* profiles; // 0x80
    ::COGBNIGPJPO* KGIMFPHDGMJ; // 0x88
    ::Il2CppList<::COGBNIGPJPO*>* ANANEMEGPMD; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FD2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVLOCALVOLUMEV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVLOCALVOLUMEV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnviromentProfile = ::COGBNIGPJPO* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnviromentProfile { static constexpr ::std::uintptr_t rva = 0x16FD1C30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetEnviromentProfile"; using Fn = Fn_GetEnviromentProfile; };
    ::COGBNIGPJPO* GetEnviromentProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVLOCALVOLUMEV2_GETENVIROMENTPROFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COGBNIGPJPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVLOCALVOLUMEV2_GETENVIROMENTPROFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::COGBNIGPJPO* CallVirtual_GetEnviromentProfile() {
        return ::unitysdk::invoke_virtual<::COGBNIGPJPO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEnviromentProfilesList = ::Il2CppList<::COGBNIGPJPO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnviromentProfilesList { static constexpr ::std::uintptr_t rva = 0x16FD1D70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEnviromentProfilesList"; using Fn = Fn_GetEnviromentProfilesList; };
    ::Il2CppList<::COGBNIGPJPO*>* GetEnviromentProfilesList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVLOCALVOLUMEV2_GETENVIROMENTPROFILESLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::COGBNIGPJPO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVLOCALVOLUMEV2_GETENVIROMENTPROFILESLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::COGBNIGPJPO*>* CallVirtual_GetEnviromentProfilesList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::COGBNIGPJPO*>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvLocalVolumeV2) == 0x98, "EnvLocalVolumeV2 size mismatch");
static_assert(offsetof(EnvLocalVolumeV2, prof) == 0x78, "EnvLocalVolumeV2.prof offset mismatch");
static_assert(offsetof(EnvLocalVolumeV2, profiles) == 0x80, "EnvLocalVolumeV2.profiles offset mismatch");
static_assert(offsetof(EnvLocalVolumeV2, KGIMFPHDGMJ) == 0x88, "EnvLocalVolumeV2.KGIMFPHDGMJ offset mismatch");
static_assert(offsetof(EnvLocalVolumeV2, ANANEMEGPMD) == 0x90, "EnvLocalVolumeV2.ANANEMEGPMD offset mismatch");
UNITYSDK_DIAG_POP
