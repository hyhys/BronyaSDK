#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DesignDataShortNameHash.h"

#define JPNICCEJPGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E46F680)
#define JPNICCEJPGD_CCAIHMDEHHC_OFFSET UNITYSDK_OFFSET(0x1E46F6B0)
#define JPNICCEJPGD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E46F6C0)
#define JPNICCEJPGD_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E46F700)
#define JPNICCEJPGD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1E46F810)
#define JPNICCEJPGD_PODLKOGHGMA_OFFSET UNITYSDK_OFFSET(0x1E46F920)
#define JPNICCEJPGD_EBFBBENFJPN_OFFSET UNITYSDK_OFFSET(0x1E46FA00)
#define JPNICCEJPGD_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0x1E46FCE0)
#define JPNICCEJPGD_PEECNCABGFD_OFFSET UNITYSDK_OFFSET(0x1E46F750)
#define JPNICCEJPGD_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x1E46FE80)
#define JPNICCEJPGD_DEGANOOLJME_OFFSET UNITYSDK_OFFSET(0x1E46FEC0)
#define JPNICCEJPGD_HOMLNOCNICB_OFFSET UNITYSDK_OFFSET(0x1E46FF00)
#define JPNICCEJPGD_FGOFLHDMBCP_OFFSET UNITYSDK_OFFSET(0x1E46FF50)
#define JPNICCEJPGD_NKCDEAAKNGO_OFFSET UNITYSDK_OFFSET(0x1E46FFB0)
#define JPNICCEJPGD_BLEEGIBMNGA_OFFSET UNITYSDK_OFFSET(0x1E470010)
#define JPNICCEJPGD_FPJDENCBHBP_OFFSET UNITYSDK_OFFSET(0x1E470080)
#define JPNICCEJPGD_PDDMAGHDGHB_OFFSET UNITYSDK_OFFSET(0x1E4700D0)

namespace offsets {
struct JPNICCEJPGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43037u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBBHALJNJNJ = 0x10u;
    static constexpr ::std::size_t kField_FLOGNLHKBKE = 0x18u;
    static constexpr ::std::size_t kField_FAAIABAMEAM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E46F680u;
    static constexpr ::std::uintptr_t kRva_CCAIHMDEHHC = 0x1E46F6B0u;
    static constexpr int kSlot_CCAIHMDEHHC = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E46F6C0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E46F700u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1E46F810u;
    static constexpr int kSlot_KHGIKBFDLFB = 7;
    static constexpr ::std::uintptr_t kRva_PODLKOGHGMA = 0x1E46F920u;
    static constexpr int kSlot_PODLKOGHGMA = 5;
    static constexpr ::std::uintptr_t kRva_EBFBBENFJPN = 0x1E46FA00u;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0x1E46FCE0u;
    static constexpr ::std::uintptr_t kRva_PEECNCABGFD = 0x1E46F750u;
    static constexpr int kSlot_PEECNCABGFD = 6;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x1E46FE80u;
    static constexpr int kSlot_KKKIONIDKFA = 10;
    static constexpr ::std::uintptr_t kRva_DEGANOOLJME = 0x1E46FEC0u;
    static constexpr int kSlot_DEGANOOLJME = 11;
    static constexpr ::std::uintptr_t kRva_HOMLNOCNICB = 0x1E46FF00u;
    static constexpr int kSlot_HOMLNOCNICB = 13;
    static constexpr ::std::uintptr_t kRva_FGOFLHDMBCP = 0x1E46FF50u;
    static constexpr int kSlot_FGOFLHDMBCP = 8;
    static constexpr ::std::uintptr_t kRva_NKCDEAAKNGO = 0x1E46FFB0u;
    static constexpr int kSlot_NKCDEAAKNGO = 14;
    static constexpr ::std::uintptr_t kRva_BLEEGIBMNGA = 0x1E470010u;
    static constexpr int kSlot_BLEEGIBMNGA = 15;
    static constexpr ::std::uintptr_t kRva_FPJDENCBHBP = 0x1E470080u;
    static constexpr int kSlot_FPJDENCBHBP = 9;
    static constexpr ::std::uintptr_t kRva_PDDMAGHDGHB = 0x1E4700D0u;
    static constexpr int kSlot_PDDMAGHDGHB = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPNICCEJPGD_TypeDefinitionIndex = 43037u;
#pragma pack(push, 1)
class JPNICCEJPGD : public ::Il2CppObject {
public:
    ::RPG::Client::AssetOperationModel* DBBHALJNJNJ; // 0x10
    ::MFFLLKDNLAB* FLOGNLHKBKE; // 0x18
    ::RPG::Client::DesignDataMgr* FAAIABAMEAM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E46F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCAIHMDEHHC = ::RPG::Client::AssetOperationModel* (*)(void*, const ::MethodInfo*);
    struct Hook_CCAIHMDEHHC { static constexpr ::std::uintptr_t rva = 0x1E46F6B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CCAIHMDEHHC"; using Fn = Fn_CCAIHMDEHHC; };
    ::RPG::Client::AssetOperationModel* CCAIHMDEHHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_CCAIHMDEHHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssetOperationModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_CCAIHMDEHHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AssetOperationModel* CallVirtual_CCAIHMDEHHC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AssetOperationModel*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E46F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E46F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1E46F810u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PODLKOGHGMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PODLKOGHGMA { static constexpr ::std::uintptr_t rva = 0x1E46F920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PODLKOGHGMA"; using Fn = Fn_PODLKOGHGMA; };
    ::System::Void PODLKOGHGMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_PODLKOGHGMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_PODLKOGHGMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PODLKOGHGMA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EBFBBENFJPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBFBBENFJPN { static constexpr ::std::uintptr_t rva = 0x1E46FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBFBBENFJPN"; using Fn = Fn_EBFBBENFJPN; };
    ::System::Void EBFBBENFJPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_EBFBBENFJPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_EBFBBENFJPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0x1E46FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEECNCABGFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEECNCABGFD { static constexpr ::std::uintptr_t rva = 0x1E46F750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PEECNCABGFD"; using Fn = Fn_PEECNCABGFD; };
    ::System::Void PEECNCABGFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_PEECNCABGFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_PEECNCABGFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PEECNCABGFD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x1E46FE80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DEGANOOLJME = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_DEGANOOLJME { static constexpr ::std::uintptr_t rva = 0x1E46FEC0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DEGANOOLJME"; using Fn = Fn_DEGANOOLJME; };
    ::System::Int64 DEGANOOLJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_DEGANOOLJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_DEGANOOLJME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_DEGANOOLJME() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HOMLNOCNICB = ::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_HOMLNOCNICB { static constexpr ::std::uintptr_t rva = 0x1E46FF00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "HOMLNOCNICB"; using Fn = Fn_HOMLNOCNICB; };
    ::System::Int64 HOMLNOCNICB(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_HOMLNOCNICB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_HOMLNOCNICB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_HOMLNOCNICB(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_FGOFLHDMBCP = ::RPG::Client::DesignDataShortNameHash (*)(void*, const ::MethodInfo*);
    struct Hook_FGOFLHDMBCP { static constexpr ::std::uintptr_t rva = 0x1E46FF50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FGOFLHDMBCP"; using Fn = Fn_FGOFLHDMBCP; };
    ::RPG::Client::DesignDataShortNameHash FGOFLHDMBCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_FGOFLHDMBCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DesignDataShortNameHash (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_FGOFLHDMBCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::DesignDataShortNameHash CallVirtual_FGOFLHDMBCP() {
        return ::unitysdk::invoke_virtual<::RPG::Client::DesignDataShortNameHash>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NKCDEAAKNGO = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int64, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_NKCDEAAKNGO { static constexpr ::std::uintptr_t rva = 0x1E46FFB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "NKCDEAAKNGO"; using Fn = Fn_NKCDEAAKNGO; };
    ::Il2CppArray<::System::Byte>* NKCDEAAKNGO(::System::Int64 a1, ::System::Int64 a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_NKCDEAAKNGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int64, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_NKCDEAAKNGO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_NKCDEAAKNGO(::System::Int64 a1, ::System::Int64 a2, ::Il2CppArray<::System::Byte>* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_BLEEGIBMNGA = ::System::String* (*)(void*, ::System::Int64, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_BLEEGIBMNGA { static constexpr ::std::uintptr_t rva = 0x1E470010u; static constexpr int slot = 15; static constexpr ::std::string_view name = "BLEEGIBMNGA"; using Fn = Fn_BLEEGIBMNGA; };
    ::System::String* BLEEGIBMNGA(::System::Int64 a1, ::System::Int64 a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_BLEEGIBMNGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int64, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_BLEEGIBMNGA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::String* CallVirtual_BLEEGIBMNGA(::System::Int64 a1, ::System::Int64 a2, ::Il2CppArray<::System::Byte>* a3) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3);
    }
    using Fn_FPJDENCBHBP = ::System::Void (*)(void*, ::RPG::Client::DesignDataMgr*, const ::MethodInfo*);
    struct Hook_FPJDENCBHBP { static constexpr ::std::uintptr_t rva = 0x1E470080u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FPJDENCBHBP"; using Fn = Fn_FPJDENCBHBP; };
    ::System::Void FPJDENCBHBP(::RPG::Client::DesignDataMgr* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_FPJDENCBHBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DesignDataMgr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_FPJDENCBHBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FPJDENCBHBP(::RPG::Client::DesignDataMgr* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_PDDMAGHDGHB = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_PDDMAGHDGHB { static constexpr ::std::uintptr_t rva = 0x1E4700D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PDDMAGHDGHB"; using Fn = Fn_PDDMAGHDGHB; };
    ::System::Int64 PDDMAGHDGHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNICCEJPGD_PDDMAGHDGHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNICCEJPGD_PDDMAGHDGHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_PDDMAGHDGHB() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPNICCEJPGD) == 0x28, "JPNICCEJPGD size mismatch");
static_assert(offsetof(JPNICCEJPGD, DBBHALJNJNJ) == 0x10, "JPNICCEJPGD.DBBHALJNJNJ offset mismatch");
static_assert(offsetof(JPNICCEJPGD, FLOGNLHKBKE) == 0x18, "JPNICCEJPGD.FLOGNLHKBKE offset mismatch");
static_assert(offsetof(JPNICCEJPGD, FAAIABAMEAM) == 0x20, "JPNICCEJPGD.FAAIABAMEAM offset mismatch");
UNITYSDK_DIAG_POP
