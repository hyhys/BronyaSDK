#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NIDGAJFDGND_CTOR_OFFSET UNITYSDK_OFFSET(0x1E97A8B0)
#define NIDGAJFDGND_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E97A8C0)
#define NIDGAJFDGND_PCNCAJCLBCL_OFFSET UNITYSDK_OFFSET(0x1E97A9C0)
#define NIDGAJFDGND_DHJFGJLKBCG_OFFSET UNITYSDK_OFFSET(0x1E97AA30)
#define NIDGAJFDGND_OLPJKJFABAH_OFFSET UNITYSDK_OFFSET(0x1E97BB40)
#define NIDGAJFDGND_PJOJKEDHGHC_OFFSET UNITYSDK_OFFSET(0x1E97C070)
#define NIDGAJFDGND_FLFMLDOGJJB_OFFSET UNITYSDK_OFFSET(0x1E97B9F0)
#define NIDGAJFDGND_JNPPJOHNKOL_OFFSET UNITYSDK_OFFSET(0x1E97C1C0)
#define NIDGAJFDGND_DEPMGINFDBB_OFFSET UNITYSDK_OFFSET(0x1E97BF90)
#define NIDGAJFDGND_KJNCBGALFFB_OFFSET UNITYSDK_OFFSET(0x1E97BEF0)
#define NIDGAJFDGND_AKOOKMNFBIM_OFFSET UNITYSDK_OFFSET(0x1E97C500)
#define NIDGAJFDGND_PFPBEFNGAEO_OFFSET UNITYSDK_OFFSET(0x1E97BFE0)
#define NIDGAJFDGND_CEOJHMLFBCK_OFFSET UNITYSDK_OFFSET(0x1E97C570)

namespace offsets {
struct NIDGAJFDGND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43923u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_ENMDBEKHOJH = 0x20u;
    static constexpr ::std::size_t kField_PNEBDPNONDN = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E97A8B0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E97A8C0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_PCNCAJCLBCL = 0x1E97A9C0u;
    static constexpr ::std::uintptr_t kRva_DHJFGJLKBCG = 0x1E97AA30u;
    static constexpr ::std::uintptr_t kRva_OLPJKJFABAH = 0x1E97BB40u;
    static constexpr ::std::uintptr_t kRva_PJOJKEDHGHC = 0x1E97C070u;
    static constexpr ::std::uintptr_t kRva_FLFMLDOGJJB = 0x1E97B9F0u;
    static constexpr ::std::uintptr_t kRva_JNPPJOHNKOL = 0x1E97C1C0u;
    static constexpr ::std::uintptr_t kRva_DEPMGINFDBB = 0x1E97BF90u;
    static constexpr ::std::uintptr_t kRva_KJNCBGALFFB = 0x1E97BEF0u;
    static constexpr ::std::uintptr_t kRva_AKOOKMNFBIM = 0x1E97C500u;
    static constexpr ::std::uintptr_t kRva_PFPBEFNGAEO = 0x1E97BFE0u;
    static constexpr ::std::uintptr_t kRva_CEOJHMLFBCK = 0x1E97C570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIDGAJFDGND_TypeDefinitionIndex = 43923u;
#pragma pack(push, 1)
class NIDGAJFDGND : public ::Il2CppObject {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x10
    ::BOMFGKDLHIB* PDENFEFCAGN; // 0x18
    ::std::uint8_t ENMDBEKHOJH[0xC]; // 0x20 (opaque: System.Nullable<System.ValueTuple<System.UInt32, System.UInt32>>)
    ::std::uint8_t PNEBDPNONDN[0xC]; // 0x2C (opaque: System.Nullable<System.ValueTuple<System.UInt32, System.UInt32>>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E97A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BOMFGKDLHIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDGAJFDGND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDGAJFDGND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E97A8C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDGAJFDGND_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDGAJFDGND_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PCNCAJCLBCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNCAJCLBCL { static constexpr ::std::uintptr_t rva = 0x1E97A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCNCAJCLBCL"; using Fn = Fn_PCNCAJCLBCL; };
    ::System::Void PCNCAJCLBCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDGAJFDGND_PCNCAJCLBCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDGAJFDGND_PCNCAJCLBCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHJFGJLKBCG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DHJFGJLKBCG { static constexpr ::std::uintptr_t rva = 0x1E97AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHJFGJLKBCG"; using Fn = Fn_DHJFGJLKBCG; };
    ::System::Boolean DHJFGJLKBCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDGAJFDGND_DHJFGJLKBCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDGAJFDGND_DHJFGJLKBCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLPJKJFABAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLPJKJFABAH { static constexpr ::std::uintptr_t rva = 0x1E97BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLPJKJFABAH"; using Fn = Fn_OLPJKJFABAH; };
    ::System::Void OLPJKJFABAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDGAJFDGND_OLPJKJFABAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDGAJFDGND_OLPJKJFABAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJOJKEDHGHC = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PJOJKEDHGHC { static constexpr ::std::uintptr_t rva = 0x1E97C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJOJKEDHGHC"; using Fn = Fn_PJOJKEDHGHC; };
    ::System::Boolean PJOJKEDHGHC(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDGAJFDGND_PJOJKEDHGHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDGAJFDGND_PJOJKEDHGHC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FLFMLDOGJJB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FLFMLDOGJJB { static constexpr ::std::uintptr_t rva = 0x1E97B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFMLDOGJJB"; using Fn = Fn_FLFMLDOGJJB; };
    ::System::Boolean FLFMLDOGJJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDGAJFDGND_FLFMLDOGJJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDGAJFDGND_FLFMLDOGJJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNPPJOHNKOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JNPPJOHNKOL { static constexpr ::std::uintptr_t rva = 0x1E97C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNPPJOHNKOL"; using Fn = Fn_JNPPJOHNKOL; };
    ::System::Boolean JNPPJOHNKOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDGAJFDGND_JNPPJOHNKOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDGAJFDGND_JNPPJOHNKOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEPMGINFDBB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DEPMGINFDBB { static constexpr ::std::uintptr_t rva = 0x1E97BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEPMGINFDBB"; using Fn = Fn_DEPMGINFDBB; };
    ::System::Boolean DEPMGINFDBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDGAJFDGND_DEPMGINFDBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDGAJFDGND_DEPMGINFDBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJNCBGALFFB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KJNCBGALFFB { static constexpr ::std::uintptr_t rva = 0x1E97BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJNCBGALFFB"; using Fn = Fn_KJNCBGALFFB; };
    ::System::Boolean KJNCBGALFFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDGAJFDGND_KJNCBGALFFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDGAJFDGND_KJNCBGALFFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKOOKMNFBIM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AKOOKMNFBIM { static constexpr ::std::uintptr_t rva = 0x1E97C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKOOKMNFBIM"; using Fn = Fn_AKOOKMNFBIM; };
    ::System::Boolean AKOOKMNFBIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDGAJFDGND_AKOOKMNFBIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDGAJFDGND_AKOOKMNFBIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFPBEFNGAEO = ::IIBBAFBGJJP* (*)(void*, const ::MethodInfo*);
    struct Hook_PFPBEFNGAEO { static constexpr ::std::uintptr_t rva = 0x1E97BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFPBEFNGAEO"; using Fn = Fn_PFPBEFNGAEO; };
    ::IIBBAFBGJJP* PFPBEFNGAEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDGAJFDGND_PFPBEFNGAEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIBBAFBGJJP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDGAJFDGND_PFPBEFNGAEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEOJHMLFBCK = ::MLOAGJHJHHA* (*)(void*, const ::MethodInfo*);
    struct Hook_CEOJHMLFBCK { static constexpr ::std::uintptr_t rva = 0x1E97C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEOJHMLFBCK"; using Fn = Fn_CEOJHMLFBCK; };
    ::MLOAGJHJHHA* CEOJHMLFBCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDGAJFDGND_CEOJHMLFBCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLOAGJHJHHA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDGAJFDGND_CEOJHMLFBCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIDGAJFDGND) == 0x38, "NIDGAJFDGND size mismatch");
static_assert(offsetof(NIDGAJFDGND, FKINCGODJEP) == 0x10, "NIDGAJFDGND.FKINCGODJEP offset mismatch");
static_assert(offsetof(NIDGAJFDGND, PDENFEFCAGN) == 0x18, "NIDGAJFDGND.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NIDGAJFDGND, ENMDBEKHOJH) == 0x20, "NIDGAJFDGND.ENMDBEKHOJH offset mismatch");
static_assert(offsetof(NIDGAJFDGND, PNEBDPNONDN) == 0x2C, "NIDGAJFDGND.PNEBDPNONDN offset mismatch");
UNITYSDK_DIAG_POP
