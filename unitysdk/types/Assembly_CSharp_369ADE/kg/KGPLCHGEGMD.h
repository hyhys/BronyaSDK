#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGPLCHGEGMD_CTOR_OFFSET UNITYSDK_OFFSET(0xC37E0B0)
#define KGPLCHGEGMD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC37E2A0)
#define KGPLCHGEGMD_APIDHHKLGEJ_OFFSET UNITYSDK_OFFSET(0xC37E2E0)
#define KGPLCHGEGMD_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC37E900)
#define KGPLCHGEGMD_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC37EC10)
#define KGPLCHGEGMD_BMEGHMENKBB_OFFSET UNITYSDK_OFFSET(0xC37EC90)
#define KGPLCHGEGMD_BMEGHMENKBB_OFFSET_2 UNITYSDK_OFFSET(0xC37EF80)
#define KGPLCHGEGMD_EEHHLNDAJOC_OFFSET UNITYSDK_OFFSET(0xC37F080)
#define KGPLCHGEGMD_NEPOMMFDADN_OFFSET UNITYSDK_OFFSET(0xC37F280)
#define KGPLCHGEGMD_AENINHJKGLK_OFFSET UNITYSDK_OFFSET(0xC37F370)
#define KGPLCHGEGMD_CLEAR_OFFSET UNITYSDK_OFFSET(0xC37F3D0)
#define KGPLCHGEGMD_MGMCDFAEIDI_OFFSET UNITYSDK_OFFSET(0xC37F470)

namespace offsets {
struct KGPLCHGEGMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77109u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLJGIEAHGHF = 0x10u;
    static constexpr ::std::size_t kField_NCAMGFJFJOD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC37E0B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC37E2A0u;
    static constexpr ::std::uintptr_t kRva_APIDHHKLGEJ = 0xC37E2E0u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0xC37E900u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC37EC10u;
    static constexpr ::std::uintptr_t kRva_BMEGHMENKBB = 0xC37EC90u;
    static constexpr ::std::uintptr_t kRva_BMEGHMENKBB_2 = 0xC37EF80u;
    static constexpr ::std::uintptr_t kRva_EEHHLNDAJOC = 0xC37F080u;
    static constexpr ::std::uintptr_t kRva_NEPOMMFDADN = 0xC37F280u;
    static constexpr ::std::uintptr_t kRva_AENINHJKGLK = 0xC37F370u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC37F3D0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_MGMCDFAEIDI = 0xC37F470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGPLCHGEGMD_TypeDefinitionIndex = 77109u;
#pragma pack(push, 1)
class KGPLCHGEGMD : public ::Il2CppObject {
public:
    using DAEMCBOACLA = ::KGPLCHGEGMD__DAEMCBOACLA;
    ::KGPLCHGEGMD__DAEMCBOACLA* LLJGIEAHGHF; // 0x10
    ::System::Int32 NCAMGFJFJOD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC37E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC37E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APIDHHKLGEJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_APIDHHKLGEJ { static constexpr ::std::uintptr_t rva = 0xC37E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIDHHKLGEJ"; using Fn = Fn_APIDHHKLGEJ; };
    ::System::Void APIDHHKLGEJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_APIDHHKLGEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_APIDHHKLGEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0xC37E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC37EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::System::Boolean ACMKLFOMPFC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_ACMKLFOMPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMEGHMENKBB = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BMEGHMENKBB { static constexpr ::std::uintptr_t rva = 0xC37EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEGHMENKBB"; using Fn = Fn_BMEGHMENKBB; };
    ::System::Void BMEGHMENKBB(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_BMEGHMENKBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_BMEGHMENKBB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BMEGHMENKBB_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BMEGHMENKBB_2 { static constexpr ::std::uintptr_t rva = 0xC37EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEGHMENKBB"; using Fn = Fn_BMEGHMENKBB_2; };
    ::System::Void BMEGHMENKBB_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_BMEGHMENKBB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_BMEGHMENKBB_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EEHHLNDAJOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEHHLNDAJOC { static constexpr ::std::uintptr_t rva = 0xC37F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEHHLNDAJOC"; using Fn = Fn_EEHHLNDAJOC; };
    ::System::Void EEHHLNDAJOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_EEHHLNDAJOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_EEHHLNDAJOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEPOMMFDADN = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_NEPOMMFDADN { static constexpr ::std::uintptr_t rva = 0xC37F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEPOMMFDADN"; using Fn = Fn_NEPOMMFDADN; };
    ::Il2CppList<::System::Int32>* NEPOMMFDADN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_NEPOMMFDADN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_NEPOMMFDADN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AENINHJKGLK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AENINHJKGLK { static constexpr ::std::uintptr_t rva = 0xC37F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENINHJKGLK"; using Fn = Fn_AENINHJKGLK; };
    ::System::Int32 AENINHJKGLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_AENINHJKGLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_AENINHJKGLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC37F3D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MGMCDFAEIDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGMCDFAEIDI { static constexpr ::std::uintptr_t rva = 0xC37F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMCDFAEIDI"; using Fn = Fn_MGMCDFAEIDI; };
    ::System::Void MGMCDFAEIDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_MGMCDFAEIDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_MGMCDFAEIDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGPLCHGEGMD) == 0x20, "KGPLCHGEGMD size mismatch");
static_assert(offsetof(KGPLCHGEGMD, LLJGIEAHGHF) == 0x10, "KGPLCHGEGMD.LLJGIEAHGHF offset mismatch");
static_assert(offsetof(KGPLCHGEGMD, NCAMGFJFJOD) == 0x18, "KGPLCHGEGMD.NCAMGFJFJOD offset mismatch");
UNITYSDK_DIAG_POP
