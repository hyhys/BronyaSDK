#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGCICJNMABG_CTOR_OFFSET UNITYSDK_OFFSET(0xC6789F0)
#define LGCICJNMABG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC678AE0)
#define LGCICJNMABG_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC678BB0)
#define LGCICJNMABG_AIJPBJCBKEM_OFFSET UNITYSDK_OFFSET(0xC678F00)
#define LGCICJNMABG_MGGOFDBEIJB_OFFSET UNITYSDK_OFFSET(0xC6790B0)
#define LGCICJNMABG_IEEMMJNAPBP_OFFSET UNITYSDK_OFFSET(0xC678F70)
#define LGCICJNMABG_KBABMEEBFAM_OFFSET UNITYSDK_OFFSET(0xC678E10)
#define LGCICJNMABG_OFBGMNOLCEG_OFFSET UNITYSDK_OFFSET(0xC678C10)
#define LGCICJNMABG_PNHPCALOHDN_OFFSET UNITYSDK_OFFSET(0xC6791F0)
#define LGCICJNMABG_HHMMDCAKNAM_OFFSET UNITYSDK_OFFSET(0xC6791B0)

namespace offsets {
struct LGCICJNMABG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80145u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_OPEOMKLFGHL = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_KOBKJNKBLBM = 0x28u;
    static constexpr ::std::size_t kField_OFBDNGGNLDJ = 0x29u;
    static constexpr ::std::size_t kField_ODJDJIMEDCC = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6789F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC678AE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC678BB0u;
    static constexpr ::std::uintptr_t kRva_AIJPBJCBKEM = 0xC678F00u;
    static constexpr ::std::uintptr_t kRva_MGGOFDBEIJB = 0xC6790B0u;
    static constexpr ::std::uintptr_t kRva_IEEMMJNAPBP = 0xC678F70u;
    static constexpr ::std::uintptr_t kRva_KBABMEEBFAM = 0xC678E10u;
    static constexpr ::std::uintptr_t kRva_OFBGMNOLCEG = 0xC678C10u;
    static constexpr ::std::uintptr_t kRva_PNHPCALOHDN = 0xC6791F0u;
    static constexpr ::std::uintptr_t kRva_HHMMDCAKNAM = 0xC6791B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGCICJNMABG_TypeDefinitionIndex = 80145u;
#pragma pack(push, 1)
class LGCICJNMABG : public ::Il2CppObject {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x10
    ::System::Random* OPEOMKLFGHL; // 0x18
    ::BOMFGKDLHIB* PDENFEFCAGN; // 0x20
    ::System::Boolean KOBKJNKBLBM; // 0x28
    ::System::Boolean OFBDNGGNLDJ; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Single ODJDJIMEDCC; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6789F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BOMFGKDLHIB* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCICJNMABG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCICJNMABG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC678AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCICJNMABG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCICJNMABG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC678BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCICJNMABG_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCICJNMABG_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIJPBJCBKEM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AIJPBJCBKEM { static constexpr ::std::uintptr_t rva = 0xC678F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJPBJCBKEM"; using Fn = Fn_AIJPBJCBKEM; };
    ::System::Void AIJPBJCBKEM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCICJNMABG_AIJPBJCBKEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCICJNMABG_AIJPBJCBKEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGGOFDBEIJB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MGGOFDBEIJB { static constexpr ::std::uintptr_t rva = 0xC6790B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGGOFDBEIJB"; using Fn = Fn_MGGOFDBEIJB; };
    ::System::Void MGGOFDBEIJB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCICJNMABG_MGGOFDBEIJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCICJNMABG_MGGOFDBEIJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEEMMJNAPBP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IEEMMJNAPBP { static constexpr ::std::uintptr_t rva = 0xC678F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEEMMJNAPBP"; using Fn = Fn_IEEMMJNAPBP; };
    ::System::Void IEEMMJNAPBP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCICJNMABG_IEEMMJNAPBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCICJNMABG_IEEMMJNAPBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBABMEEBFAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBABMEEBFAM { static constexpr ::std::uintptr_t rva = 0xC678E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBABMEEBFAM"; using Fn = Fn_KBABMEEBFAM; };
    ::System::Void KBABMEEBFAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCICJNMABG_KBABMEEBFAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCICJNMABG_KBABMEEBFAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFBGMNOLCEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFBGMNOLCEG { static constexpr ::std::uintptr_t rva = 0xC678C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFBGMNOLCEG"; using Fn = Fn_OFBGMNOLCEG; };
    ::System::Void OFBGMNOLCEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCICJNMABG_OFBGMNOLCEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCICJNMABG_OFBGMNOLCEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNHPCALOHDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNHPCALOHDN { static constexpr ::std::uintptr_t rva = 0xC6791F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNHPCALOHDN"; using Fn = Fn_PNHPCALOHDN; };
    ::System::Void PNHPCALOHDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCICJNMABG_PNHPCALOHDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCICJNMABG_PNHPCALOHDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHMMDCAKNAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHMMDCAKNAM { static constexpr ::std::uintptr_t rva = 0xC6791B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMMDCAKNAM"; using Fn = Fn_HHMMDCAKNAM; };
    ::System::Void HHMMDCAKNAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCICJNMABG_HHMMDCAKNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCICJNMABG_HHMMDCAKNAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGCICJNMABG) == 0x30, "LGCICJNMABG size mismatch");
static_assert(offsetof(LGCICJNMABG, FKINCGODJEP) == 0x10, "LGCICJNMABG.FKINCGODJEP offset mismatch");
static_assert(offsetof(LGCICJNMABG, OPEOMKLFGHL) == 0x18, "LGCICJNMABG.OPEOMKLFGHL offset mismatch");
static_assert(offsetof(LGCICJNMABG, PDENFEFCAGN) == 0x20, "LGCICJNMABG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(LGCICJNMABG, KOBKJNKBLBM) == 0x28, "LGCICJNMABG.KOBKJNKBLBM offset mismatch");
static_assert(offsetof(LGCICJNMABG, OFBDNGGNLDJ) == 0x29, "LGCICJNMABG.OFBDNGGNLDJ offset mismatch");
static_assert(offsetof(LGCICJNMABG, ODJDJIMEDCC) == 0x2C, "LGCICJNMABG.ODJDJIMEDCC offset mismatch");
UNITYSDK_DIAG_POP
