#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKIELHKDBHB_CTOR_OFFSET UNITYSDK_OFFSET(0x20DB2B20)
#define LKIELHKDBHB_ANFFLKAMKNO_OFFSET UNITYSDK_OFFSET(0x20DB2BB0)
#define LKIELHKDBHB_FAKENDEFPOC_OFFSET UNITYSDK_OFFSET(0x20DB2C10)
#define LKIELHKDBHB_NDGCCMLANIG_OFFSET UNITYSDK_OFFSET(0x20DB2C60)
#define LKIELHKDBHB_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x20DB2E30)
#define LKIELHKDBHB_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x20DB2F20)
#define LKIELHKDBHB_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x20DB30B0)

namespace offsets {
struct LKIELHKDBHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36924u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x10u;
    static constexpr ::std::size_t kField_IDBHEIBEGBA = 0x18u;
    static constexpr ::std::size_t kField_KEGPELALGIM = 0x1Cu;
    static constexpr ::std::size_t kField_AALAOIPDKBP = 0x20u;
    static constexpr ::std::size_t kField_IJBCBFCJMFB = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DB2B20u;
    static constexpr ::std::uintptr_t kRva_ANFFLKAMKNO = 0x20DB2BB0u;
    static constexpr ::std::uintptr_t kRva_FAKENDEFPOC = 0x20DB2C10u;
    static constexpr ::std::uintptr_t kRva_NDGCCMLANIG = 0x20DB2C60u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x20DB2E30u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x20DB2F20u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x20DB30B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKIELHKDBHB_TypeDefinitionIndex = 36924u;
#pragma pack(push, 1)
class LKIELHKDBHB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* BDBOGJHLEIG; // 0x10
    ::System::Boolean IDBHEIBEGBA; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 KEGPELALGIM; // 0x1C
    ::System::UInt32 AALAOIPDKBP; // 0x20
    ::System::UInt32 IJBCBFCJMFB; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DB2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKIELHKDBHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKIELHKDBHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANFFLKAMKNO = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ANFFLKAMKNO { static constexpr ::std::uintptr_t rva = 0x20DB2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANFFLKAMKNO"; using Fn = Fn_ANFFLKAMKNO; };
    ::System::Boolean ANFFLKAMKNO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKIELHKDBHB_ANFFLKAMKNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKIELHKDBHB_ANFFLKAMKNO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAKENDEFPOC = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FAKENDEFPOC { static constexpr ::std::uintptr_t rva = 0x20DB2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAKENDEFPOC"; using Fn = Fn_FAKENDEFPOC; };
    ::System::Int32 FAKENDEFPOC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKIELHKDBHB_FAKENDEFPOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKIELHKDBHB_FAKENDEFPOC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDGCCMLANIG = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_NDGCCMLANIG { static constexpr ::std::uintptr_t rva = 0x20DB2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDGCCMLANIG"; using Fn = Fn_NDGCCMLANIG; };
    ::System::Void NDGCCMLANIG(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKIELHKDBHB_NDGCCMLANIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKIELHKDBHB_NDGCCMLANIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x20DB2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::Il2CppArray<::System::Byte>* ACMKLFOMPFC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKIELHKDBHB_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKIELHKDBHB_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x20DB2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKIELHKDBHB_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKIELHKDBHB_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x20DB30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKIELHKDBHB_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKIELHKDBHB_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKIELHKDBHB) == 0x28, "LKIELHKDBHB size mismatch");
static_assert(offsetof(LKIELHKDBHB, BDBOGJHLEIG) == 0x10, "LKIELHKDBHB.BDBOGJHLEIG offset mismatch");
static_assert(offsetof(LKIELHKDBHB, IDBHEIBEGBA) == 0x18, "LKIELHKDBHB.IDBHEIBEGBA offset mismatch");
static_assert(offsetof(LKIELHKDBHB, KEGPELALGIM) == 0x1C, "LKIELHKDBHB.KEGPELALGIM offset mismatch");
static_assert(offsetof(LKIELHKDBHB, AALAOIPDKBP) == 0x20, "LKIELHKDBHB.AALAOIPDKBP offset mismatch");
static_assert(offsetof(LKIELHKDBHB, IJBCBFCJMFB) == 0x24, "LKIELHKDBHB.IJBCBFCJMFB offset mismatch");
UNITYSDK_DIAG_POP
