#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fi/FIEBGAGBELM.h"

#define GHFIJBHKKGN_DOIJOOIJKGK_OFFSET UNITYSDK_OFFSET(0x20E05390)
#define GHFIJBHKKGN_CCPBKDKBAOL_OFFSET UNITYSDK_OFFSET(0x20E07D20)
#define GHFIJBHKKGN_EOFPPGMJHJH_OFFSET UNITYSDK_OFFSET(0x20E075E0)
#define GHFIJBHKKGN_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x20E07F40)
#define GHFIJBHKKGN_CNJBFKMKFFA_OFFSET UNITYSDK_OFFSET(0x20E08100)
#define GHFIJBHKKGN_CJMLBMHKLPJ_OFFSET UNITYSDK_OFFSET(0x20E08180)
#define GHFIJBHKKGN_LMCACFIGFGJ_OFFSET UNITYSDK_OFFSET(0x20E083D0)
#define GHFIJBHKKGN_IPCAAJCGJPC_OFFSET UNITYSDK_OFFSET(0x20E08500)
#define GHFIJBHKKGN_CEOBHKHGCEI_OFFSET UNITYSDK_OFFSET(0x20E08870)
#define GHFIJBHKKGN_CBMLOGAFKFO_OFFSET UNITYSDK_OFFSET(0x20E08900)
#define GHFIJBHKKGN_GANBHEBPHAH_OFFSET UNITYSDK_OFFSET(0x20E04E60)

namespace offsets {
struct GHFIJBHKKGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45862u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DOIJOOIJKGK = 0x20E05390u;
    static constexpr ::std::uintptr_t kRva_CCPBKDKBAOL = 0x20E07D20u;
    static constexpr ::std::uintptr_t kRva_EOFPPGMJHJH = 0x20E075E0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x20E07F40u;
    static constexpr ::std::uintptr_t kRva_CNJBFKMKFFA = 0x20E08100u;
    static constexpr ::std::uintptr_t kRva_CJMLBMHKLPJ = 0x20E08180u;
    static constexpr ::std::uintptr_t kRva_LMCACFIGFGJ = 0x20E083D0u;
    static constexpr ::std::uintptr_t kRva_IPCAAJCGJPC = 0x20E08500u;
    static constexpr ::std::uintptr_t kRva_CEOBHKHGCEI = 0x20E08870u;
    static constexpr ::std::uintptr_t kRva_CBMLOGAFKFO = 0x20E08900u;
    static constexpr ::std::uintptr_t kRva_GANBHEBPHAH = 0x20E04E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHFIJBHKKGN_TypeDefinitionIndex = 45862u;
#pragma pack(push, 1)
class GHFIJBHKKGN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DOIJOOIJKGK = ::System::Void (*)(::System::Reflection::PropertyInfo*, ::System::Type*, ::System::String*, ::PAKNAELLIDA__BindingSide, const ::MethodInfo*);
    struct Hook_DOIJOOIJKGK { static constexpr ::std::uintptr_t rva = 0x20E05390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOIJOOIJKGK"; using Fn = Fn_DOIJOOIJKGK; };
    static ::System::Void DOIJOOIJKGK(::System::Reflection::PropertyInfo* a1, ::System::Type* a2, ::System::String* a3, ::PAKNAELLIDA__BindingSide a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFIJBHKKGN_DOIJOOIJKGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::PropertyInfo*, ::System::Type*, ::System::String*, ::PAKNAELLIDA__BindingSide, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFIJBHKKGN_DOIJOOIJKGK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CCPBKDKBAOL = ::System::Void (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CCPBKDKBAOL { static constexpr ::std::uintptr_t rva = 0x20E07D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCPBKDKBAOL"; using Fn = Fn_CCPBKDKBAOL; };
    static ::System::Void CCPBKDKBAOL(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFIJBHKKGN_CCPBKDKBAOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFIJBHKKGN_CCPBKDKBAOL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOFPPGMJHJH = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_EOFPPGMJHJH { static constexpr ::std::uintptr_t rva = 0x20E075E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOFPPGMJHJH"; using Fn = Fn_EOFPPGMJHJH; };
    static ::System::Void EOFPPGMJHJH(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFIJBHKKGN_EOFPPGMJHJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFIJBHKKGN_EOFPPGMJHJH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x20E07F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    static ::System::Void HADOHLNHHGB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFIJBHKKGN_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFIJBHKKGN_HADOHLNHHGB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CNJBFKMKFFA = ::System::Void (*)(::BJAKGOHEGBP*, const ::MethodInfo*);
    struct Hook_CNJBFKMKFFA { static constexpr ::std::uintptr_t rva = 0x20E08100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNJBFKMKFFA"; using Fn = Fn_CNJBFKMKFFA; };
    static ::System::Void CNJBFKMKFFA(::BJAKGOHEGBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFIJBHKKGN_CNJBFKMKFFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BJAKGOHEGBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFIJBHKKGN_CNJBFKMKFFA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CJMLBMHKLPJ = ::System::Void (*)(::BJAKGOHEGBP*, ::FIEBGAGBELM, const ::MethodInfo*);
    struct Hook_CJMLBMHKLPJ { static constexpr ::std::uintptr_t rva = 0x20E08180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJMLBMHKLPJ"; using Fn = Fn_CJMLBMHKLPJ; };
    static ::System::Void CJMLBMHKLPJ(::BJAKGOHEGBP* a1, ::FIEBGAGBELM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFIJBHKKGN_CJMLBMHKLPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BJAKGOHEGBP*, ::FIEBGAGBELM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFIJBHKKGN_CJMLBMHKLPJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LMCACFIGFGJ = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_LMCACFIGFGJ { static constexpr ::std::uintptr_t rva = 0x20E083D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCACFIGFGJ"; using Fn = Fn_LMCACFIGFGJ; };
    static ::System::Void LMCACFIGFGJ(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFIJBHKKGN_LMCACFIGFGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFIJBHKKGN_LMCACFIGFGJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IPCAAJCGJPC = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::FIEBGAGBELM, const ::MethodInfo*);
    struct Hook_IPCAAJCGJPC { static constexpr ::std::uintptr_t rva = 0x20E08500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPCAAJCGJPC"; using Fn = Fn_IPCAAJCGJPC; };
    static ::System::Void IPCAAJCGJPC(::Il2CppObject* a1, ::Il2CppObject* a2, ::FIEBGAGBELM a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFIJBHKKGN_IPCAAJCGJPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::FIEBGAGBELM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFIJBHKKGN_IPCAAJCGJPC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CEOBHKHGCEI = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_CEOBHKHGCEI { static constexpr ::std::uintptr_t rva = 0x20E08870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEOBHKHGCEI"; using Fn = Fn_CEOBHKHGCEI; };
    static ::System::Void CEOBHKHGCEI(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFIJBHKKGN_CEOBHKHGCEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFIJBHKKGN_CEOBHKHGCEI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CBMLOGAFKFO = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_CBMLOGAFKFO { static constexpr ::std::uintptr_t rva = 0x20E08900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBMLOGAFKFO"; using Fn = Fn_CBMLOGAFKFO; };
    static ::System::Void CBMLOGAFKFO(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFIJBHKKGN_CBMLOGAFKFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFIJBHKKGN_CBMLOGAFKFO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GANBHEBPHAH = ::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_GANBHEBPHAH { static constexpr ::std::uintptr_t rva = 0x20E04E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GANBHEBPHAH"; using Fn = Fn_GANBHEBPHAH; };
    static ::System::Void GANBHEBPHAH(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFIJBHKKGN_GANBHEBPHAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFIJBHKKGN_GANBHEBPHAH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHFIJBHKKGN) == 0x10, "GHFIJBHKKGN size mismatch");
UNITYSDK_DIAG_POP
