#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIILHCFHPC_CTOR_OFFSET UNITYSDK_OFFSET(0x17A13F20)
#define IFIILHCFHPC_PKGCCAPDFBL_OFFSET UNITYSDK_OFFSET(0x17A14040)
#define IFIILHCFHPC_CMMPEBJNGOO_OFFSET UNITYSDK_OFFSET(0x17A140A0)
#define IFIILHCFHPC_SET_OBJECTID_OFFSET UNITYSDK_OFFSET(0x17A14100)
#define IFIILHCFHPC_GET_OBJECTID_OFFSET UNITYSDK_OFFSET(0x17A14110)
#define IFIILHCFHPC_NIJMCBCKIPO_OFFSET UNITYSDK_OFFSET(0x17A14120)
#define IFIILHCFHPC_NGHPPMKHNFM_OFFSET UNITYSDK_OFFSET(0x17A14170)
#define IFIILHCFHPC_CIEELAHFKGM_OFFSET UNITYSDK_OFFSET(0x17A141B0)
#define IFIILHCFHPC_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0x17A14210)
#define IFIILHCFHPC_OLCEPHJOGHE_OFFSET UNITYSDK_OFFSET(0x17A14330)

namespace offsets {
struct IFIILHCFHPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69872u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDLOJLOPKMB = 0x10u;
    static constexpr ::std::size_t kField_m_ObjectID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A13F20u;
    static constexpr ::std::uintptr_t kRva_PKGCCAPDFBL = 0x17A14040u;
    static constexpr ::std::uintptr_t kRva_CMMPEBJNGOO = 0x17A140A0u;
    static constexpr ::std::uintptr_t kRva_set_ObjectID = 0x17A14100u;
    static constexpr ::std::uintptr_t kRva_get_ObjectID = 0x17A14110u;
    static constexpr ::std::uintptr_t kRva_NIJMCBCKIPO = 0x17A14120u;
    static constexpr ::std::uintptr_t kRva_NGHPPMKHNFM = 0x17A14170u;
    static constexpr ::std::uintptr_t kRva_CIEELAHFKGM = 0x17A141B0u;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0x17A14210u;
    static constexpr ::std::uintptr_t kRva_OLCEPHJOGHE = 0x17A14330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFIILHCFHPC_TypeDefinitionIndex = 69872u;
#pragma pack(push, 1)
class IFIILHCFHPC : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* CDLOJLOPKMB; // 0x10
    ::System::UInt32 m_ObjectID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A13F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIILHCFHPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIILHCFHPC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKGCCAPDFBL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PKGCCAPDFBL { static constexpr ::std::uintptr_t rva = 0x17A14040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKGCCAPDFBL"; using Fn = Fn_PKGCCAPDFBL; };
    ::System::Boolean PKGCCAPDFBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIILHCFHPC_PKGCCAPDFBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIILHCFHPC_PKGCCAPDFBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CMMPEBJNGOO = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CMMPEBJNGOO { static constexpr ::std::uintptr_t rva = 0x17A140A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMPEBJNGOO"; using Fn = Fn_CMMPEBJNGOO; };
    ::System::Boolean CMMPEBJNGOO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIILHCFHPC_CMMPEBJNGOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIILHCFHPC_CMMPEBJNGOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ObjectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ObjectID { static constexpr ::std::uintptr_t rva = 0x17A14100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ObjectID"; using Fn = Fn_set_ObjectID; };
    ::System::Void set_ObjectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIILHCFHPC_SET_OBJECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIILHCFHPC_SET_OBJECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ObjectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectID { static constexpr ::std::uintptr_t rva = 0x17A14110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectID"; using Fn = Fn_get_ObjectID; };
    ::System::UInt32 get_ObjectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIILHCFHPC_GET_OBJECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIILHCFHPC_GET_OBJECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIJMCBCKIPO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NIJMCBCKIPO { static constexpr ::std::uintptr_t rva = 0x17A14120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIJMCBCKIPO"; using Fn = Fn_NIJMCBCKIPO; };
    ::System::Int32 NIJMCBCKIPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIILHCFHPC_NIJMCBCKIPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIILHCFHPC_NIJMCBCKIPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGHPPMKHNFM = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_NGHPPMKHNFM { static constexpr ::std::uintptr_t rva = 0x17A14170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGHPPMKHNFM"; using Fn = Fn_NGHPPMKHNFM; };
    ::Il2CppArray<::System::UInt32>* NGHPPMKHNFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIILHCFHPC_NGHPPMKHNFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIILHCFHPC_NGHPPMKHNFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIEELAHFKGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CIEELAHFKGM { static constexpr ::std::uintptr_t rva = 0x17A141B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIEELAHFKGM"; using Fn = Fn_CIEELAHFKGM; };
    ::System::Boolean CIEELAHFKGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIILHCFHPC_CIEELAHFKGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIILHCFHPC_CIEELAHFKGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDKMIKEMHFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0x17A14210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::System::Boolean LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIILHCFHPC_LDKMIKEMHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIILHCFHPC_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLCEPHJOGHE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OLCEPHJOGHE { static constexpr ::std::uintptr_t rva = 0x17A14330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCEPHJOGHE"; using Fn = Fn_OLCEPHJOGHE; };
    ::System::Boolean OLCEPHJOGHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIILHCFHPC_OLCEPHJOGHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIILHCFHPC_OLCEPHJOGHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFIILHCFHPC) == 0x20, "IFIILHCFHPC size mismatch");
static_assert(offsetof(IFIILHCFHPC, CDLOJLOPKMB) == 0x10, "IFIILHCFHPC.CDLOJLOPKMB offset mismatch");
static_assert(offsetof(IFIILHCFHPC, m_ObjectID_k_u_BackingField) == 0x18, "IFIILHCFHPC.m_ObjectID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
