#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKECEKNEAGP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E59AEA0)
#define CKECEKNEAGP_EHJJCPDAHCL_OFFSET UNITYSDK_OFFSET(0x1E59AEB0)
#define CKECEKNEAGP_LDDKNBGLGLK_OFFSET UNITYSDK_OFFSET(0x1E553570)
#define CKECEKNEAGP_CNOIPPBEAHP_OFFSET UNITYSDK_OFFSET(0x1E59B3C0)
#define CKECEKNEAGP_BBBLJOGECDB_OFFSET UNITYSDK_OFFSET(0x1E59B670)
#define CKECEKNEAGP_KLCAJEBKDIE_OFFSET UNITYSDK_OFFSET(0x1E59BAE0)
#define CKECEKNEAGP_HFGLKHMPHJG_OFFSET UNITYSDK_OFFSET(0x1E59B8C0)
#define CKECEKNEAGP_LAENBLNACOI_OFFSET UNITYSDK_OFFSET(0x1E59BC20)
#define CKECEKNEAGP_DIHFLBCAGIN_OFFSET UNITYSDK_OFFSET(0x1E59B250)
#define CKECEKNEAGP_LFGLCGMGCGA_OFFSET UNITYSDK_OFFSET(0x1E59B960)

namespace offsets {
struct CKECEKNEAGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38096u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_IBGLIGGOIEK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E59AEA0u;
    static constexpr ::std::uintptr_t kRva_EHJJCPDAHCL = 0x1E59AEB0u;
    static constexpr ::std::uintptr_t kRva_LDDKNBGLGLK = 0x1E553570u;
    static constexpr ::std::uintptr_t kRva_CNOIPPBEAHP = 0x1E59B3C0u;
    static constexpr ::std::uintptr_t kRva_BBBLJOGECDB = 0x1E59B670u;
    static constexpr ::std::uintptr_t kRva_KLCAJEBKDIE = 0x1E59BAE0u;
    static constexpr ::std::uintptr_t kRva_HFGLKHMPHJG = 0x1E59B8C0u;
    static constexpr ::std::uintptr_t kRva_LAENBLNACOI = 0x1E59BC20u;
    static constexpr ::std::uintptr_t kRva_DIHFLBCAGIN = 0x1E59B250u;
    static constexpr ::std::uintptr_t kRva_LFGLCGMGCGA = 0x1E59B960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKECEKNEAGP_TypeDefinitionIndex = 38096u;
#pragma pack(push, 1)
class CKECEKNEAGP : public ::Il2CppObject {
public:
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x10
    ::PLAJONHLDJN* IBGLIGGOIEK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E59AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLAJONHLDJN* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKECEKNEAGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKECEKNEAGP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EHJJCPDAHCL = ::Il2CppList<::NHHNOOPNDEA>* (*)(void*, const ::MethodInfo*);
    struct Hook_EHJJCPDAHCL { static constexpr ::std::uintptr_t rva = 0x1E59AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHJJCPDAHCL"; using Fn = Fn_EHJJCPDAHCL; };
    ::Il2CppList<::NHHNOOPNDEA>* EHJJCPDAHCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKECEKNEAGP_EHJJCPDAHCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NHHNOOPNDEA>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKECEKNEAGP_EHJJCPDAHCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDDKNBGLGLK = ::System::Int32 (*)(void*, ::Il2CppList<::NHHNOOPNDEA>*, const ::MethodInfo*);
    struct Hook_LDDKNBGLGLK { static constexpr ::std::uintptr_t rva = 0x1E553570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDDKNBGLGLK"; using Fn = Fn_LDDKNBGLGLK; };
    ::System::Int32 LDDKNBGLGLK(::Il2CppList<::NHHNOOPNDEA>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKECEKNEAGP_LDDKNBGLGLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::NHHNOOPNDEA>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKECEKNEAGP_LDDKNBGLGLK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNOIPPBEAHP = ::Il2CppList<::System::UInt32>* (*)(void*, ::BEIFEIGCEGF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CNOIPPBEAHP { static constexpr ::std::uintptr_t rva = 0x1E59B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNOIPPBEAHP"; using Fn = Fn_CNOIPPBEAHP; };
    ::Il2CppList<::System::UInt32>* CNOIPPBEAHP(::BEIFEIGCEGF* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKECEKNEAGP_CNOIPPBEAHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::BEIFEIGCEGF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKECEKNEAGP_CNOIPPBEAHP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBBLJOGECDB = ::System::Int32 (*)(void*, ::BEIFEIGCEGF*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BBBLJOGECDB { static constexpr ::std::uintptr_t rva = 0x1E59B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBBLJOGECDB"; using Fn = Fn_BBBLJOGECDB; };
    ::System::Int32 BBBLJOGECDB(::BEIFEIGCEGF* a1, ::Il2CppList<::System::UInt32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKECEKNEAGP_BBBLJOGECDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::BEIFEIGCEGF*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKECEKNEAGP_BBBLJOGECDB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KLCAJEBKDIE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KLCAJEBKDIE { static constexpr ::std::uintptr_t rva = 0x1E59BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLCAJEBKDIE"; using Fn = Fn_KLCAJEBKDIE; };
    ::System::Int32 KLCAJEBKDIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKECEKNEAGP_KLCAJEBKDIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKECEKNEAGP_KLCAJEBKDIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFGLKHMPHJG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HFGLKHMPHJG { static constexpr ::std::uintptr_t rva = 0x1E59B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFGLKHMPHJG"; using Fn = Fn_HFGLKHMPHJG; };
    ::System::Int32 HFGLKHMPHJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKECEKNEAGP_HFGLKHMPHJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKECEKNEAGP_HFGLKHMPHJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LAENBLNACOI = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_LAENBLNACOI { static constexpr ::std::uintptr_t rva = 0x1E59BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAENBLNACOI"; using Fn = Fn_LAENBLNACOI; };
    ::System::UInt64 LAENBLNACOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKECEKNEAGP_LAENBLNACOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKECEKNEAGP_LAENBLNACOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIHFLBCAGIN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DIHFLBCAGIN { static constexpr ::std::uintptr_t rva = 0x1E59B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIHFLBCAGIN"; using Fn = Fn_DIHFLBCAGIN; };
    ::System::Boolean DIHFLBCAGIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKECEKNEAGP_DIHFLBCAGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKECEKNEAGP_DIHFLBCAGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFGLCGMGCGA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LFGLCGMGCGA { static constexpr ::std::uintptr_t rva = 0x1E59B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGLCGMGCGA"; using Fn = Fn_LFGLCGMGCGA; };
    ::System::Int32 LFGLCGMGCGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKECEKNEAGP_LFGLCGMGCGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKECEKNEAGP_LFGLCGMGCGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKECEKNEAGP) == 0x20, "CKECEKNEAGP size mismatch");
static_assert(offsetof(CKECEKNEAGP, EEFMDEHLLFI) == 0x10, "CKECEKNEAGP.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(CKECEKNEAGP, IBGLIGGOIEK) == 0x18, "CKECEKNEAGP.IBGLIGGOIEK offset mismatch");
UNITYSDK_DIAG_POP
