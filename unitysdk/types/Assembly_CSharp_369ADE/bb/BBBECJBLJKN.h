#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBBECJBLJKN_LJHKKKIIKNP_OFFSET UNITYSDK_OFFSET(0x17964720)
#define BBBECJBLJKN_GILFNNCOAEK_OFFSET UNITYSDK_OFFSET(0x17964760)
#define BBBECJBLJKN_FCADBFACFLH_OFFSET UNITYSDK_OFFSET(0x179647A0)
#define BBBECJBLJKN_FMNJLBHPKOD_OFFSET UNITYSDK_OFFSET(0x179647E0)
#define BBBECJBLJKN_LLFNNGPLIJB_OFFSET UNITYSDK_OFFSET(0x17964850)
#define BBBECJBLJKN_OLOGNLEKNBE_OFFSET UNITYSDK_OFFSET(0x179648B0)
#define BBBECJBLJKN_FKFFBFMGJCF_OFFSET UNITYSDK_OFFSET(0x17964920)
#define BBBECJBLJKN_KBFPGKMEJHM_OFFSET UNITYSDK_OFFSET(0x17964960)
#define BBBECJBLJKN_ABFCLPGCCFN_OFFSET UNITYSDK_OFFSET(0x179649A0)

namespace offsets {
struct BBBECJBLJKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52157u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LJHKKKIIKNP = 0x17964720u;
    static constexpr ::std::uintptr_t kRva_GILFNNCOAEK = 0x17964760u;
    static constexpr ::std::uintptr_t kRva_FCADBFACFLH = 0x179647A0u;
    static constexpr ::std::uintptr_t kRva_FMNJLBHPKOD = 0x179647E0u;
    static constexpr ::std::uintptr_t kRva_LLFNNGPLIJB = 0x17964850u;
    static constexpr ::std::uintptr_t kRva_OLOGNLEKNBE = 0x179648B0u;
    static constexpr ::std::uintptr_t kRva_FKFFBFMGJCF = 0x17964920u;
    static constexpr ::std::uintptr_t kRva_KBFPGKMEJHM = 0x17964960u;
    static constexpr ::std::uintptr_t kRva_ABFCLPGCCFN = 0x179649A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBBECJBLJKN_TypeDefinitionIndex = 52157u;
#pragma pack(push, 1)
class BBBECJBLJKN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LJHKKKIIKNP = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_LJHKKKIIKNP { static constexpr ::std::uintptr_t rva = 0x17964720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJHKKKIIKNP"; using Fn = Fn_LJHKKKIIKNP; };
    static ::System::Int32 LJHKKKIIKNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBECJBLJKN_LJHKKKIIKNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBECJBLJKN_LJHKKKIIKNP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GILFNNCOAEK = ::Unity::IL2CPP::RuntimeServices::BeohmGCActionType (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GILFNNCOAEK { static constexpr ::std::uintptr_t rva = 0x17964760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GILFNNCOAEK"; using Fn = Fn_GILFNNCOAEK; };
    static ::Unity::IL2CPP::RuntimeServices::BeohmGCActionType GILFNNCOAEK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBECJBLJKN_GILFNNCOAEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Unity::IL2CPP::RuntimeServices::BeohmGCActionType (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBECJBLJKN_GILFNNCOAEK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FCADBFACFLH = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_FCADBFACFLH { static constexpr ::std::uintptr_t rva = 0x179647A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCADBFACFLH"; using Fn = Fn_FCADBFACFLH; };
    static ::System::Int32 FCADBFACFLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBECJBLJKN_FCADBFACFLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBECJBLJKN_FCADBFACFLH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FMNJLBHPKOD = ::System::Boolean (*)(::System::Int32, ::System::Int32*, ::System::Int64*, ::System::Int64*, ::System::Int64*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_FMNJLBHPKOD { static constexpr ::std::uintptr_t rva = 0x179647E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNJLBHPKOD"; using Fn = Fn_FMNJLBHPKOD; };
    static ::System::Boolean FMNJLBHPKOD(::System::Int32 a1, ::System::Int32* a2, ::System::Int64* a3, ::System::Int64* a4, ::System::Int64* a5, ::System::Int64* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBECJBLJKN_FMNJLBHPKOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32*, ::System::Int64*, ::System::Int64*, ::System::Int64*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBECJBLJKN_FMNJLBHPKOD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LLFNNGPLIJB = ::System::Boolean (*)(::System::Int32, ::System::Int32*, ::System::Int64*, ::System::Int64*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_LLFNNGPLIJB { static constexpr ::std::uintptr_t rva = 0x17964850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLFNNGPLIJB"; using Fn = Fn_LLFNNGPLIJB; };
    static ::System::Boolean LLFNNGPLIJB(::System::Int32 a1, ::System::Int32* a2, ::System::Int64* a3, ::System::Int64* a4, ::System::Int64* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBECJBLJKN_LLFNNGPLIJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32*, ::System::Int64*, ::System::Int64*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBECJBLJKN_LLFNNGPLIJB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OLOGNLEKNBE = ::System::Boolean (*)(::System::Int32, ::System::Int32*, ::System::Int64*, ::System::Int64*, ::System::Int64*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_OLOGNLEKNBE { static constexpr ::std::uintptr_t rva = 0x179648B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLOGNLEKNBE"; using Fn = Fn_OLOGNLEKNBE; };
    static ::System::Boolean OLOGNLEKNBE(::System::Int32 a1, ::System::Int32* a2, ::System::Int64* a3, ::System::Int64* a4, ::System::Int64* a5, ::System::Int64* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBECJBLJKN_OLOGNLEKNBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32*, ::System::Int64*, ::System::Int64*, ::System::Int64*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBECJBLJKN_OLOGNLEKNBE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FKFFBFMGJCF = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_FKFFBFMGJCF { static constexpr ::std::uintptr_t rva = 0x17964920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKFFBFMGJCF"; using Fn = Fn_FKFFBFMGJCF; };
    static ::System::String* FKFFBFMGJCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBECJBLJKN_FKFFBFMGJCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBECJBLJKN_FKFFBFMGJCF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KBFPGKMEJHM = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_KBFPGKMEJHM { static constexpr ::std::uintptr_t rva = 0x17964960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBFPGKMEJHM"; using Fn = Fn_KBFPGKMEJHM; };
    static ::System::Void KBFPGKMEJHM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBECJBLJKN_KBFPGKMEJHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBECJBLJKN_KBFPGKMEJHM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ABFCLPGCCFN = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_ABFCLPGCCFN { static constexpr ::std::uintptr_t rva = 0x179649A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABFCLPGCCFN"; using Fn = Fn_ABFCLPGCCFN; };
    static ::System::Void ABFCLPGCCFN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBECJBLJKN_ABFCLPGCCFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBECJBLJKN_ABFCLPGCCFN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBBECJBLJKN) == 0x10, "BBBECJBLJKN size mismatch");
UNITYSDK_DIAG_POP
