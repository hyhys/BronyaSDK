#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBCGMHJKLNK_CTOR_OFFSET UNITYSDK_OFFSET(0x14B22300)
#define EBCGMHJKLNK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x14B22390)
#define EBCGMHJKLNK_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x14B223D0)
#define EBCGMHJKLNK_KCEGBEGECNN_OFFSET UNITYSDK_OFFSET(0x14B22410)
#define EBCGMHJKLNK_ILEGCLDLOKD_OFFSET UNITYSDK_OFFSET(0x14B224F0)
#define EBCGMHJKLNK_IEODDCNMNNN_OFFSET UNITYSDK_OFFSET(0x14B22830)
#define EBCGMHJKLNK_AIFJLBIEPFA_OFFSET UNITYSDK_OFFSET(0x14B22C00)
#define EBCGMHJKLNK_ALKOBKGOJMK_OFFSET UNITYSDK_OFFSET(0x14B22D90)
#define EBCGMHJKLNK_COGKDECFFJH_OFFSET UNITYSDK_OFFSET(0x14B22F30)
#define EBCGMHJKLNK_DIMDMCMNNPF_OFFSET UNITYSDK_OFFSET(0x14B23020)
#define EBCGMHJKLNK_LMMDGCEBJNO_OFFSET UNITYSDK_OFFSET(0x14B233A0)
#define EBCGMHJKLNK_GEMLOJPNCFJ_OFFSET UNITYSDK_OFFSET(0x14B23590)

namespace offsets {
struct EBCGMHJKLNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63781u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HAPACHKBGGC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B22300u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x14B22390u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x14B223D0u;
    static constexpr ::std::uintptr_t kRva_KCEGBEGECNN = 0x14B22410u;
    static constexpr ::std::uintptr_t kRva_ILEGCLDLOKD = 0x14B224F0u;
    static constexpr ::std::uintptr_t kRva_IEODDCNMNNN = 0x14B22830u;
    static constexpr ::std::uintptr_t kRva_AIFJLBIEPFA = 0x14B22C00u;
    static constexpr ::std::uintptr_t kRva_ALKOBKGOJMK = 0x14B22D90u;
    static constexpr ::std::uintptr_t kRva_COGKDECFFJH = 0x14B22F30u;
    static constexpr ::std::uintptr_t kRva_DIMDMCMNNPF = 0x14B23020u;
    static constexpr ::std::uintptr_t kRva_LMMDGCEBJNO = 0x14B233A0u;
    static constexpr ::std::uintptr_t kRva_GEMLOJPNCFJ = 0x14B23590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBCGMHJKLNK_TypeDefinitionIndex = 63781u;
#pragma pack(push, 1)
class EBCGMHJKLNK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::Client::LuaBundleUpdatedPathInfoItem*>* HAPACHKBGGC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B22300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCGMHJKLNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCGMHJKLNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x14B22390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCGMHJKLNK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCGMHJKLNK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x14B223D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCGMHJKLNK_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCGMHJKLNK_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCEGBEGECNN = ::RPG::Client::LuaBundleUpdatedPathInfoItem* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KCEGBEGECNN { static constexpr ::std::uintptr_t rva = 0x14B22410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCEGBEGECNN"; using Fn = Fn_KCEGBEGECNN; };
    ::RPG::Client::LuaBundleUpdatedPathInfoItem* KCEGBEGECNN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCGMHJKLNK_KCEGBEGECNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaBundleUpdatedPathInfoItem* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCGMHJKLNK_KCEGBEGECNN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILEGCLDLOKD = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LuaBundleUpdatedPathInfoItem*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ILEGCLDLOKD { static constexpr ::std::uintptr_t rva = 0x14B224F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEGCLDLOKD"; using Fn = Fn_ILEGCLDLOKD; };
    ::System::Void ILEGCLDLOKD(::Il2CppList<::RPG::Client::LuaBundleUpdatedPathInfoItem*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCGMHJKLNK_ILEGCLDLOKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LuaBundleUpdatedPathInfoItem*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCGMHJKLNK_ILEGCLDLOKD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IEODDCNMNNN = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IEODDCNMNNN { static constexpr ::std::uintptr_t rva = 0x14B22830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEODDCNMNNN"; using Fn = Fn_IEODDCNMNNN; };
    ::System::Void IEODDCNMNNN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCGMHJKLNK_IEODDCNMNNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCGMHJKLNK_IEODDCNMNNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIFJLBIEPFA = ::RPG::Client::LuaBundleUpdatedPathInfoItem* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AIFJLBIEPFA { static constexpr ::std::uintptr_t rva = 0x14B22C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIFJLBIEPFA"; using Fn = Fn_AIFJLBIEPFA; };
    ::RPG::Client::LuaBundleUpdatedPathInfoItem* AIFJLBIEPFA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCGMHJKLNK_AIFJLBIEPFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaBundleUpdatedPathInfoItem* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCGMHJKLNK_AIFJLBIEPFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALKOBKGOJMK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ALKOBKGOJMK { static constexpr ::std::uintptr_t rva = 0x14B22D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALKOBKGOJMK"; using Fn = Fn_ALKOBKGOJMK; };
    ::System::Void ALKOBKGOJMK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCGMHJKLNK_ALKOBKGOJMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCGMHJKLNK_ALKOBKGOJMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COGKDECFFJH = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_COGKDECFFJH { static constexpr ::std::uintptr_t rva = 0x14B22F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COGKDECFFJH"; using Fn = Fn_COGKDECFFJH; };
    ::System::Void COGKDECFFJH(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCGMHJKLNK_COGKDECFFJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCGMHJKLNK_COGKDECFFJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIMDMCMNNPF = ::Il2CppList<::System::String*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DIMDMCMNNPF { static constexpr ::std::uintptr_t rva = 0x14B23020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIMDMCMNNPF"; using Fn = Fn_DIMDMCMNNPF; };
    ::Il2CppList<::System::String*>* DIMDMCMNNPF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCGMHJKLNK_DIMDMCMNNPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCGMHJKLNK_DIMDMCMNNPF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMMDGCEBJNO = ::Il2CppList<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_LMMDGCEBJNO { static constexpr ::std::uintptr_t rva = 0x14B233A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMMDGCEBJNO"; using Fn = Fn_LMMDGCEBJNO; };
    static ::Il2CppList<::System::String*>* LMMDGCEBJNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCGMHJKLNK_LMMDGCEBJNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCGMHJKLNK_LMMDGCEBJNO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GEMLOJPNCFJ = ::Il2CppList<::RPG::Client::LuaBundleUpdatedPathInfoItem*>* (*)(void*, ::EBCGMHJKLNK*, const ::MethodInfo*);
    struct Hook_GEMLOJPNCFJ { static constexpr ::std::uintptr_t rva = 0x14B23590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMLOJPNCFJ"; using Fn = Fn_GEMLOJPNCFJ; };
    ::Il2CppList<::RPG::Client::LuaBundleUpdatedPathInfoItem*>* GEMLOJPNCFJ(::EBCGMHJKLNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCGMHJKLNK_GEMLOJPNCFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LuaBundleUpdatedPathInfoItem*>* (*)(void*, ::EBCGMHJKLNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCGMHJKLNK_GEMLOJPNCFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBCGMHJKLNK) == 0x18, "EBCGMHJKLNK size mismatch");
static_assert(offsetof(EBCGMHJKLNK, HAPACHKBGGC) == 0x10, "EBCGMHJKLNK.HAPACHKBGGC offset mismatch");
UNITYSDK_DIAG_POP
