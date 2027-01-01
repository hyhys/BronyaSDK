#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKILENGMDPE_CTOR_OFFSET UNITYSDK_OFFSET(0xC832410)
#define BKILENGMDPE_JBEKPDNMGBN_OFFSET UNITYSDK_OFFSET(0xC832420)
#define BKILENGMDPE_BBNOOOCOPLJ_OFFSET UNITYSDK_OFFSET(0xC832490)
#define BKILENGMDPE_BBNOOOCOPLJ_OFFSET_2 UNITYSDK_OFFSET(0xC832510)
#define BKILENGMDPE_EDECKALMOCP_OFFSET UNITYSDK_OFFSET(0xC832660)
#define BKILENGMDPE_HIBMHKJONGD_OFFSET UNITYSDK_OFFSET(0xC8327C0)
#define BKILENGMDPE_HIBMHKJONGD_OFFSET_2 UNITYSDK_OFFSET(0xC832880)
#define BKILENGMDPE_OPKIAFLPGAM_OFFSET UNITYSDK_OFFSET(0xC832990)
#define BKILENGMDPE_KDKGLIOCPAP_OFFSET UNITYSDK_OFFSET(0xC832AA0)
#define BKILENGMDPE_EEKLIDKIPLH_OFFSET UNITYSDK_OFFSET(0xC832C70)
#define BKILENGMDPE_HFADKIMEFKK_OFFSET UNITYSDK_OFFSET(0xC832C00)

namespace offsets {
struct BKILENGMDPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80278u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC832410u;
    static constexpr ::std::uintptr_t kRva_JBEKPDNMGBN = 0xC832420u;
    static constexpr ::std::uintptr_t kRva_BBNOOOCOPLJ = 0xC832490u;
    static constexpr ::std::uintptr_t kRva_BBNOOOCOPLJ_2 = 0xC832510u;
    static constexpr ::std::uintptr_t kRva_EDECKALMOCP = 0xC832660u;
    static constexpr ::std::uintptr_t kRva_HIBMHKJONGD = 0xC8327C0u;
    static constexpr ::std::uintptr_t kRva_HIBMHKJONGD_2 = 0xC832880u;
    static constexpr ::std::uintptr_t kRva_OPKIAFLPGAM = 0xC832990u;
    static constexpr ::std::uintptr_t kRva_KDKGLIOCPAP = 0xC832AA0u;
    static constexpr ::std::uintptr_t kRva_EEKLIDKIPLH = 0xC832C70u;
    static constexpr ::std::uintptr_t kRva_HFADKIMEFKK = 0xC832C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKILENGMDPE_TypeDefinitionIndex = 80278u;
#pragma pack(push, 1)
class BKILENGMDPE : public ::Il2CppObject {
public:
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x10
    ::BABNOKHOBCF* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MNCOPNHONHO*, ::BABNOKHOBCF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC832410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MNCOPNHONHO* a1, ::BABNOKHOBCF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILENGMDPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNCOPNHONHO*, ::BABNOKHOBCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILENGMDPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JBEKPDNMGBN = ::RPG::GameCore::FourRotateVoxelCameraDirectionMask (*)(void*, const ::MethodInfo*);
    struct Hook_JBEKPDNMGBN { static constexpr ::std::uintptr_t rva = 0xC832420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBEKPDNMGBN"; using Fn = Fn_JBEKPDNMGBN; };
    ::RPG::GameCore::FourRotateVoxelCameraDirectionMask JBEKPDNMGBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILENGMDPE_JBEKPDNMGBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FourRotateVoxelCameraDirectionMask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILENGMDPE_JBEKPDNMGBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBNOOOCOPLJ = ::System::Boolean (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_BBNOOOCOPLJ { static constexpr ::std::uintptr_t rva = 0xC832490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNOOOCOPLJ"; using Fn = Fn_BBNOOOCOPLJ; };
    ::System::Boolean BBNOOOCOPLJ(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILENGMDPE_BBNOOOCOPLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILENGMDPE_BBNOOOCOPLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBNOOOCOPLJ_2 = ::System::Boolean (*)(void*, ::INMMPMDELKE*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BBNOOOCOPLJ_2 { static constexpr ::std::uintptr_t rva = 0xC832510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNOOOCOPLJ"; using Fn = Fn_BBNOOOCOPLJ_2; };
    ::System::Boolean BBNOOOCOPLJ_2(::INMMPMDELKE* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILENGMDPE_BBNOOOCOPLJ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INMMPMDELKE*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILENGMDPE_BBNOOOCOPLJ_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EDECKALMOCP = ::System::Boolean (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_EDECKALMOCP { static constexpr ::std::uintptr_t rva = 0xC832660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDECKALMOCP"; using Fn = Fn_EDECKALMOCP; };
    ::System::Boolean EDECKALMOCP(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILENGMDPE_EDECKALMOCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILENGMDPE_EDECKALMOCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIBMHKJONGD = ::System::Boolean (*)(void*, ::DNFFEFPKDPC*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HIBMHKJONGD { static constexpr ::std::uintptr_t rva = 0xC8327C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIBMHKJONGD"; using Fn = Fn_HIBMHKJONGD; };
    ::System::Boolean HIBMHKJONGD(::DNFFEFPKDPC* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILENGMDPE_HIBMHKJONGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFFEFPKDPC*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILENGMDPE_HIBMHKJONGD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HIBMHKJONGD_2 = ::System::Boolean (*)(void*, ::DNFFEFPKDPC*, ::RPG::GameCore::FourRotateVoxelCameraDirectionMask, const ::MethodInfo*);
    struct Hook_HIBMHKJONGD_2 { static constexpr ::std::uintptr_t rva = 0xC832880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIBMHKJONGD"; using Fn = Fn_HIBMHKJONGD_2; };
    ::System::Boolean HIBMHKJONGD_2(::DNFFEFPKDPC* a1, ::RPG::GameCore::FourRotateVoxelCameraDirectionMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILENGMDPE_HIBMHKJONGD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFFEFPKDPC*, ::RPG::GameCore::FourRotateVoxelCameraDirectionMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILENGMDPE_HIBMHKJONGD_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OPKIAFLPGAM = ::System::Boolean (*)(void*, ::DNFFEFPKDPC*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OPKIAFLPGAM { static constexpr ::std::uintptr_t rva = 0xC832990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPKIAFLPGAM"; using Fn = Fn_OPKIAFLPGAM; };
    ::System::Boolean OPKIAFLPGAM(::DNFFEFPKDPC* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILENGMDPE_OPKIAFLPGAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFFEFPKDPC*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILENGMDPE_OPKIAFLPGAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KDKGLIOCPAP = ::System::Boolean (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_KDKGLIOCPAP { static constexpr ::std::uintptr_t rva = 0xC832AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDKGLIOCPAP"; using Fn = Fn_KDKGLIOCPAP; };
    ::System::Boolean KDKGLIOCPAP(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILENGMDPE_KDKGLIOCPAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILENGMDPE_KDKGLIOCPAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEKLIDKIPLH = ::System::Boolean (*)(void*, ::DNFFEFPKDPC*, const ::MethodInfo*);
    struct Hook_EEKLIDKIPLH { static constexpr ::std::uintptr_t rva = 0xC832C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEKLIDKIPLH"; using Fn = Fn_EEKLIDKIPLH; };
    ::System::Boolean EEKLIDKIPLH(::DNFFEFPKDPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILENGMDPE_EEKLIDKIPLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFFEFPKDPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILENGMDPE_EEKLIDKIPLH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFADKIMEFKK = ::RPG::GameCore::FourRotateVoxelCameraDirectionMask (*)(void*, const ::MethodInfo*);
    struct Hook_HFADKIMEFKK { static constexpr ::std::uintptr_t rva = 0xC832C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFADKIMEFKK"; using Fn = Fn_HFADKIMEFKK; };
    ::RPG::GameCore::FourRotateVoxelCameraDirectionMask HFADKIMEFKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILENGMDPE_HFADKIMEFKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FourRotateVoxelCameraDirectionMask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILENGMDPE_HFADKIMEFKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKILENGMDPE) == 0x20, "BKILENGMDPE size mismatch");
static_assert(offsetof(BKILENGMDPE, PDENFEFCAGN) == 0x10, "BKILENGMDPE.PDENFEFCAGN offset mismatch");
static_assert(offsetof(BKILENGMDPE, FKINCGODJEP) == 0x18, "BKILENGMDPE.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
