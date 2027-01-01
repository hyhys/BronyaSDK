#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OELNEBGJKHO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E493470)
#define OELNEBGJKHO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E493480)
#define OELNEBGJKHO_CJIJHBPEFEM_OFFSET UNITYSDK_OFFSET(0x1E492AB0)
#define OELNEBGJKHO_KIDNPIKFFHG_OFFSET UNITYSDK_OFFSET(0x1E492B00)
#define OELNEBGJKHO_KIDNPIKFFHG_OFFSET_2 UNITYSDK_OFFSET(0x1E492C10)
#define OELNEBGJKHO_KLINKDOIOEB_OFFSET UNITYSDK_OFFSET(0x1E492D30)
#define OELNEBGJKHO_KLINKDOIOEB_OFFSET_2 UNITYSDK_OFFSET(0x1E492E40)
#define OELNEBGJKHO_FMPAOKGPMNG_OFFSET UNITYSDK_OFFSET(0x1E492F60)
#define OELNEBGJKHO_IKAHNBNDHDL_OFFSET UNITYSDK_OFFSET(0x1E492FD0)
#define OELNEBGJKHO_IKAHNBNDHDL_OFFSET_2 UNITYSDK_OFFSET(0x1E4930E0)
#define OELNEBGJKHO_PBDFCIEGMFD_OFFSET UNITYSDK_OFFSET(0x1E4931F0)
#define OELNEBGJKHO_PBDFCIEGMFD_OFFSET_2 UNITYSDK_OFFSET(0x1E4932E0)
#define OELNEBGJKHO_PLCHMLBLIJP_OFFSET UNITYSDK_OFFSET(0x1E4933D0)
#define OELNEBGJKHO_CAEOBEFMIML_OFFSET UNITYSDK_OFFSET(0x1E4933F0)
#define OELNEBGJKHO_MFEFNKKFMFF_OFFSET UNITYSDK_OFFSET(0x1E493410)
#define OELNEBGJKHO_OIAMCLCPABC_OFFSET UNITYSDK_OFFSET(0x1E493430)
#define OELNEBGJKHO_LPJACIGFNKK_OFFSET UNITYSDK_OFFSET(0x1E493450)

namespace offsets {
struct OELNEBGJKHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43016u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DHPACGHECNM = 0x4F9C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E493470u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E493480u;
    static constexpr ::std::uintptr_t kRva_CJIJHBPEFEM = 0x1E492AB0u;
    static constexpr ::std::uintptr_t kRva_KIDNPIKFFHG = 0x1E492B00u;
    static constexpr ::std::uintptr_t kRva_KIDNPIKFFHG_2 = 0x1E492C10u;
    static constexpr ::std::uintptr_t kRva_KLINKDOIOEB = 0x1E492D30u;
    static constexpr ::std::uintptr_t kRva_KLINKDOIOEB_2 = 0x1E492E40u;
    static constexpr ::std::uintptr_t kRva_FMPAOKGPMNG = 0x1E492F60u;
    static constexpr ::std::uintptr_t kRva_IKAHNBNDHDL = 0x1E492FD0u;
    static constexpr ::std::uintptr_t kRva_IKAHNBNDHDL_2 = 0x1E4930E0u;
    static constexpr ::std::uintptr_t kRva_PBDFCIEGMFD = 0x1E4931F0u;
    static constexpr ::std::uintptr_t kRva_PBDFCIEGMFD_2 = 0x1E4932E0u;
    static constexpr ::std::uintptr_t kRva_PLCHMLBLIJP = 0x1E4933D0u;
    static constexpr ::std::uintptr_t kRva_CAEOBEFMIML = 0x1E4933F0u;
    static constexpr ::std::uintptr_t kRva_MFEFNKKFMFF = 0x1E493410u;
    static constexpr ::std::uintptr_t kRva_OIAMCLCPABC = 0x1E493430u;
    static constexpr ::std::uintptr_t kRva_LPJACIGFNKK = 0x1E493450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OELNEBGJKHO_TypeDefinitionIndex = 43016u;
#pragma pack(push, 1)
class OELNEBGJKHO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_DHPACGHECNM() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(OELNEBGJKHO_TypeDefinitionIndex, 0x4F9C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E493470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E493480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CJIJHBPEFEM = ::System::Int32 (*)(::RPG::Client::AssetEventType, ::RPG::Client::AssetEventPort, const ::MethodInfo*);
    struct Hook_CJIJHBPEFEM { static constexpr ::std::uintptr_t rva = 0x1E492AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJIJHBPEFEM"; using Fn = Fn_CJIJHBPEFEM; };
    static ::System::Int32 CJIJHBPEFEM(::RPG::Client::AssetEventType a1, ::RPG::Client::AssetEventPort a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_CJIJHBPEFEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::AssetEventType, ::RPG::Client::AssetEventPort, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_CJIJHBPEFEM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KIDNPIKFFHG = ::System::Void (*)(::RPG::Client::AssetEventType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIDNPIKFFHG { static constexpr ::std::uintptr_t rva = 0x1E492B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIDNPIKFFHG"; using Fn = Fn_KIDNPIKFFHG; };
    static ::System::Void KIDNPIKFFHG(::RPG::Client::AssetEventType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_KIDNPIKFFHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetEventType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_KIDNPIKFFHG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KIDNPIKFFHG_2 = ::System::Void (*)(::RPG::Client::AssetEventType, ::RPG::Client::AssetEventPort, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIDNPIKFFHG_2 { static constexpr ::std::uintptr_t rva = 0x1E492C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIDNPIKFFHG"; using Fn = Fn_KIDNPIKFFHG_2; };
    static ::System::Void KIDNPIKFFHG_2(::RPG::Client::AssetEventType a1, ::RPG::Client::AssetEventPort a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_KIDNPIKFFHG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetEventType, ::RPG::Client::AssetEventPort, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_KIDNPIKFFHG_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KLINKDOIOEB = ::System::Void (*)(::RPG::Client::AssetEventType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KLINKDOIOEB { static constexpr ::std::uintptr_t rva = 0x1E492D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLINKDOIOEB"; using Fn = Fn_KLINKDOIOEB; };
    static ::System::Void KLINKDOIOEB(::RPG::Client::AssetEventType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_KLINKDOIOEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetEventType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_KLINKDOIOEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KLINKDOIOEB_2 = ::System::Void (*)(::RPG::Client::AssetEventType, ::RPG::Client::AssetEventPort, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KLINKDOIOEB_2 { static constexpr ::std::uintptr_t rva = 0x1E492E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLINKDOIOEB"; using Fn = Fn_KLINKDOIOEB_2; };
    static ::System::Void KLINKDOIOEB_2(::RPG::Client::AssetEventType a1, ::RPG::Client::AssetEventPort a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_KLINKDOIOEB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetEventType, ::RPG::Client::AssetEventPort, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_KLINKDOIOEB_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FMPAOKGPMNG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FMPAOKGPMNG { static constexpr ::std::uintptr_t rva = 0x1E492F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPAOKGPMNG"; using Fn = Fn_FMPAOKGPMNG; };
    static ::System::Void FMPAOKGPMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_FMPAOKGPMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_FMPAOKGPMNG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IKAHNBNDHDL = ::System::Void (*)(::RPG::Client::AssetEventType, ::RPG::Client::IAssetOperation*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_IKAHNBNDHDL { static constexpr ::std::uintptr_t rva = 0x1E492FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKAHNBNDHDL"; using Fn = Fn_IKAHNBNDHDL; };
    static ::System::Void IKAHNBNDHDL(::RPG::Client::AssetEventType a1, ::RPG::Client::IAssetOperation* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_IKAHNBNDHDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetEventType, ::RPG::Client::IAssetOperation*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_IKAHNBNDHDL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IKAHNBNDHDL_2 = ::System::Void (*)(::RPG::Client::AssetEventType, ::RPG::Client::AssetEventPort, ::RPG::Client::IAssetOperation*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_IKAHNBNDHDL_2 { static constexpr ::std::uintptr_t rva = 0x1E4930E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKAHNBNDHDL"; using Fn = Fn_IKAHNBNDHDL_2; };
    static ::System::Void IKAHNBNDHDL_2(::RPG::Client::AssetEventType a1, ::RPG::Client::AssetEventPort a2, ::RPG::Client::IAssetOperation* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_IKAHNBNDHDL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetEventType, ::RPG::Client::AssetEventPort, ::RPG::Client::IAssetOperation*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_IKAHNBNDHDL_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PBDFCIEGMFD = ::System::Void (*)(::RPG::Client::AssetEventType, ::RPG::Client::IAssetOperation*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_PBDFCIEGMFD { static constexpr ::std::uintptr_t rva = 0x1E4931F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBDFCIEGMFD"; using Fn = Fn_PBDFCIEGMFD; };
    static ::System::Void PBDFCIEGMFD(::RPG::Client::AssetEventType a1, ::RPG::Client::IAssetOperation* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_PBDFCIEGMFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetEventType, ::RPG::Client::IAssetOperation*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_PBDFCIEGMFD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PBDFCIEGMFD_2 = ::System::Void (*)(::RPG::Client::AssetEventType, ::RPG::Client::AssetEventPort, ::RPG::Client::IAssetOperation*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_PBDFCIEGMFD_2 { static constexpr ::std::uintptr_t rva = 0x1E4932E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBDFCIEGMFD"; using Fn = Fn_PBDFCIEGMFD_2; };
    static ::System::Void PBDFCIEGMFD_2(::RPG::Client::AssetEventType a1, ::RPG::Client::AssetEventPort a2, ::RPG::Client::IAssetOperation* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_PBDFCIEGMFD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetEventType, ::RPG::Client::AssetEventPort, ::RPG::Client::IAssetOperation*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_PBDFCIEGMFD_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PLCHMLBLIJP = ::System::Void (*)(::BOCEFFDMFPM*, ::RPG::Client::AssetEventPort, const ::MethodInfo*);
    struct Hook_PLCHMLBLIJP { static constexpr ::std::uintptr_t rva = 0x1E4933D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLCHMLBLIJP"; using Fn = Fn_PLCHMLBLIJP; };
    static ::System::Void PLCHMLBLIJP(::BOCEFFDMFPM* a1, ::RPG::Client::AssetEventPort a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_PLCHMLBLIJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BOCEFFDMFPM*, ::RPG::Client::AssetEventPort, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_PLCHMLBLIJP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CAEOBEFMIML = ::System::Void (*)(::BOCEFFDMFPM*, ::RPG::Client::AssetEventPort, const ::MethodInfo*);
    struct Hook_CAEOBEFMIML { static constexpr ::std::uintptr_t rva = 0x1E4933F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAEOBEFMIML"; using Fn = Fn_CAEOBEFMIML; };
    static ::System::Void CAEOBEFMIML(::BOCEFFDMFPM* a1, ::RPG::Client::AssetEventPort a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_CAEOBEFMIML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BOCEFFDMFPM*, ::RPG::Client::AssetEventPort, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_CAEOBEFMIML_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MFEFNKKFMFF = ::System::Void (*)(::BOCEFFDMFPM*, ::RPG::Client::AssetEventPort, const ::MethodInfo*);
    struct Hook_MFEFNKKFMFF { static constexpr ::std::uintptr_t rva = 0x1E493410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFEFNKKFMFF"; using Fn = Fn_MFEFNKKFMFF; };
    static ::System::Void MFEFNKKFMFF(::BOCEFFDMFPM* a1, ::RPG::Client::AssetEventPort a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_MFEFNKKFMFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BOCEFFDMFPM*, ::RPG::Client::AssetEventPort, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_MFEFNKKFMFF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OIAMCLCPABC = ::System::Void (*)(::RPG::Client::AssetSystem::AssetLoader*, ::RPG::Client::AssetEventPort, const ::MethodInfo*);
    struct Hook_OIAMCLCPABC { static constexpr ::std::uintptr_t rva = 0x1E493430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIAMCLCPABC"; using Fn = Fn_OIAMCLCPABC; };
    static ::System::Void OIAMCLCPABC(::RPG::Client::AssetSystem::AssetLoader* a1, ::RPG::Client::AssetEventPort a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_OIAMCLCPABC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetSystem::AssetLoader*, ::RPG::Client::AssetEventPort, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_OIAMCLCPABC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LPJACIGFNKK = ::System::Void (*)(::RPG::Client::AssetSystem::AssetLoader*, ::RPG::Client::AssetEventPort, const ::MethodInfo*);
    struct Hook_LPJACIGFNKK { static constexpr ::std::uintptr_t rva = 0x1E493450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPJACIGFNKK"; using Fn = Fn_LPJACIGFNKK; };
    static ::System::Void LPJACIGFNKK(::RPG::Client::AssetSystem::AssetLoader* a1, ::RPG::Client::AssetEventPort a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELNEBGJKHO_LPJACIGFNKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetSystem::AssetLoader*, ::RPG::Client::AssetEventPort, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELNEBGJKHO_LPJACIGFNKK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OELNEBGJKHO) == 0x10, "OELNEBGJKHO size mismatch");
UNITYSDK_DIAG_POP
