#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gm/GMGHBGLNMFF.h"

#define NANCDIALIPI_CTOR_OFFSET UNITYSDK_OFFSET(0xCB0DE80)
#define NANCDIALIPI_PLKDIADNOKB_OFFSET UNITYSDK_OFFSET(0xCB0DE50)
#define NANCDIALIPI_EMAKKPGOAEL_OFFSET UNITYSDK_OFFSET(0xCB0DE60)
#define NANCDIALIPI_OICJDLADBBO_OFFSET UNITYSDK_OFFSET(0xCB0DE70)
#define NANCDIALIPI_HOKECONFBAK_OFFSET UNITYSDK_OFFSET(0xCB0DFF0)
#define NANCDIALIPI_IMPOKNAEOCJ_OFFSET UNITYSDK_OFFSET(0xCB0E1C0)
#define NANCDIALIPI_MNIOPEDDFFP_OFFSET UNITYSDK_OFFSET(0xCB0E280)
#define NANCDIALIPI_OINHNCCGPHL_OFFSET UNITYSDK_OFFSET(0xCB0E300)
#define NANCDIALIPI_LOFACGJBADJ_OFFSET UNITYSDK_OFFSET(0xCB0E870)
#define NANCDIALIPI_HNPJKAFEGNN_OFFSET UNITYSDK_OFFSET(0xCB0E8B0)
#define NANCDIALIPI_DMAFIDOLELJ_OFFSET UNITYSDK_OFFSET(0xCB0E910)
#define NANCDIALIPI_JLGKGJOHIEM_OFFSET UNITYSDK_OFFSET(0xCB0E950)

namespace offsets {
struct NANCDIALIPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81896u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHOPMNJKDBI = 0x10u;
    static constexpr ::std::size_t kField_IPFNBHCBLKB = 0x18u;
    static constexpr ::std::size_t kField_FLGLEOJFNHO = 0x20u;
    static constexpr ::std::size_t kField_PFHKDKKPBMF = 0x28u;
    static constexpr ::std::size_t kField_NNCAMIEMJHL = 0x30u;
    static constexpr ::std::size_t kField_CHPOANEOFCO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB0DE80u;
    static constexpr ::std::uintptr_t kRva_PLKDIADNOKB = 0xCB0DE50u;
    static constexpr int kSlot_PLKDIADNOKB = 6;
    static constexpr ::std::uintptr_t kRva_EMAKKPGOAEL = 0xCB0DE60u;
    static constexpr int kSlot_EMAKKPGOAEL = 4;
    static constexpr ::std::uintptr_t kRva_OICJDLADBBO = 0xCB0DE70u;
    static constexpr int kSlot_OICJDLADBBO = 5;
    static constexpr ::std::uintptr_t kRva_HOKECONFBAK = 0xCB0DFF0u;
    static constexpr int kSlot_HOKECONFBAK = 7;
    static constexpr ::std::uintptr_t kRva_IMPOKNAEOCJ = 0xCB0E1C0u;
    static constexpr int kSlot_IMPOKNAEOCJ = 8;
    static constexpr ::std::uintptr_t kRva_MNIOPEDDFFP = 0xCB0E280u;
    static constexpr int kSlot_MNIOPEDDFFP = 9;
    static constexpr ::std::uintptr_t kRva_OINHNCCGPHL = 0xCB0E300u;
    static constexpr ::std::uintptr_t kRva_LOFACGJBADJ = 0xCB0E870u;
    static constexpr ::std::uintptr_t kRva_HNPJKAFEGNN = 0xCB0E8B0u;
    static constexpr ::std::uintptr_t kRva_DMAFIDOLELJ = 0xCB0E910u;
    static constexpr ::std::uintptr_t kRva_JLGKGJOHIEM = 0xCB0E950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NANCDIALIPI_TypeDefinitionIndex = 81896u;
#pragma pack(push, 1)
class NANCDIALIPI : public ::GMGHBGLNMFF {
public:
    ::Il2CppList<::System::Int32>* JHOPMNJKDBI; // 0x10
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::KAKADGHNMFK*>*>* IPFNBHCBLKB; // 0x18
    ::Il2CppList<::System::Int32>* FLGLEOJFNHO; // 0x20
    ::KAKADGHNMFK* PFHKDKKPBMF; // 0x28
    ::KAKADGHNMFK* NNCAMIEMJHL; // 0x30
    ::System::UInt32 CHPOANEOFCO; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB0DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::KAKADGHNMFK* a2, ::KAKADGHNMFK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANCDIALIPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANCDIALIPI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PLKDIADNOKB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PLKDIADNOKB { static constexpr ::std::uintptr_t rva = 0xCB0DE50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PLKDIADNOKB"; using Fn = Fn_PLKDIADNOKB; };
    ::System::UInt32 PLKDIADNOKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANCDIALIPI_PLKDIADNOKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANCDIALIPI_PLKDIADNOKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_PLKDIADNOKB() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EMAKKPGOAEL = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_EMAKKPGOAEL { static constexpr ::std::uintptr_t rva = 0xCB0DE60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EMAKKPGOAEL"; using Fn = Fn_EMAKKPGOAEL; };
    ::KAKADGHNMFK* EMAKKPGOAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANCDIALIPI_EMAKKPGOAEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANCDIALIPI_EMAKKPGOAEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KAKADGHNMFK* CallVirtual_EMAKKPGOAEL() {
        return ::unitysdk::invoke_virtual<::KAKADGHNMFK*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OICJDLADBBO = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_OICJDLADBBO { static constexpr ::std::uintptr_t rva = 0xCB0DE70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OICJDLADBBO"; using Fn = Fn_OICJDLADBBO; };
    ::KAKADGHNMFK* OICJDLADBBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANCDIALIPI_OICJDLADBBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANCDIALIPI_OICJDLADBBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KAKADGHNMFK* CallVirtual_OICJDLADBBO() {
        return ::unitysdk::invoke_virtual<::KAKADGHNMFK*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HOKECONFBAK = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::KAKADGHNMFK*>*, const ::MethodInfo*);
    struct Hook_HOKECONFBAK { static constexpr ::std::uintptr_t rva = 0xCB0DFF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HOKECONFBAK"; using Fn = Fn_HOKECONFBAK; };
    ::System::Void HOKECONFBAK(::System::String* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANCDIALIPI_HOKECONFBAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::KAKADGHNMFK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANCDIALIPI_HOKECONFBAK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HOKECONFBAK(::System::String* a1, ::Il2CppList<::KAKADGHNMFK*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_IMPOKNAEOCJ = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::KAKADGHNMFK*>*, const ::MethodInfo*);
    struct Hook_IMPOKNAEOCJ { static constexpr ::std::uintptr_t rva = 0xCB0E1C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IMPOKNAEOCJ"; using Fn = Fn_IMPOKNAEOCJ; };
    ::System::Void IMPOKNAEOCJ(::System::String* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANCDIALIPI_IMPOKNAEOCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::KAKADGHNMFK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANCDIALIPI_IMPOKNAEOCJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IMPOKNAEOCJ(::System::String* a1, ::Il2CppList<::KAKADGHNMFK*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_MNIOPEDDFFP = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MNIOPEDDFFP { static constexpr ::std::uintptr_t rva = 0xCB0E280u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MNIOPEDDFFP"; using Fn = Fn_MNIOPEDDFFP; };
    ::Il2CppObject* MNIOPEDDFFP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANCDIALIPI_MNIOPEDDFFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANCDIALIPI_MNIOPEDDFFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MNIOPEDDFFP(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OINHNCCGPHL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OINHNCCGPHL { static constexpr ::std::uintptr_t rva = 0xCB0E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINHNCCGPHL"; using Fn = Fn_OINHNCCGPHL; };
    ::System::Void OINHNCCGPHL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANCDIALIPI_OINHNCCGPHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANCDIALIPI_OINHNCCGPHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOFACGJBADJ = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_LOFACGJBADJ { static constexpr ::std::uintptr_t rva = 0xCB0E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOFACGJBADJ"; using Fn = Fn_LOFACGJBADJ; };
    ::Il2CppList<::System::Int32>* LOFACGJBADJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANCDIALIPI_LOFACGJBADJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANCDIALIPI_LOFACGJBADJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNPJKAFEGNN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNPJKAFEGNN { static constexpr ::std::uintptr_t rva = 0xCB0E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPJKAFEGNN"; using Fn = Fn_HNPJKAFEGNN; };
    ::System::Void HNPJKAFEGNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANCDIALIPI_HNPJKAFEGNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANCDIALIPI_HNPJKAFEGNN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMAFIDOLELJ = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_DMAFIDOLELJ { static constexpr ::std::uintptr_t rva = 0xCB0E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMAFIDOLELJ"; using Fn = Fn_DMAFIDOLELJ; };
    ::Il2CppList<::System::Int32>* DMAFIDOLELJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANCDIALIPI_DMAFIDOLELJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANCDIALIPI_DMAFIDOLELJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLGKGJOHIEM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JLGKGJOHIEM { static constexpr ::std::uintptr_t rva = 0xCB0E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLGKGJOHIEM"; using Fn = Fn_JLGKGJOHIEM; };
    ::System::Void JLGKGJOHIEM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANCDIALIPI_JLGKGJOHIEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANCDIALIPI_JLGKGJOHIEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NANCDIALIPI) == 0x40, "NANCDIALIPI size mismatch");
static_assert(offsetof(NANCDIALIPI, JHOPMNJKDBI) == 0x10, "NANCDIALIPI.JHOPMNJKDBI offset mismatch");
static_assert(offsetof(NANCDIALIPI, IPFNBHCBLKB) == 0x18, "NANCDIALIPI.IPFNBHCBLKB offset mismatch");
static_assert(offsetof(NANCDIALIPI, FLGLEOJFNHO) == 0x20, "NANCDIALIPI.FLGLEOJFNHO offset mismatch");
static_assert(offsetof(NANCDIALIPI, PFHKDKKPBMF) == 0x28, "NANCDIALIPI.PFHKDKKPBMF offset mismatch");
static_assert(offsetof(NANCDIALIPI, NNCAMIEMJHL) == 0x30, "NANCDIALIPI.NNCAMIEMJHL offset mismatch");
static_assert(offsetof(NANCDIALIPI, CHPOANEOFCO) == 0x38, "NANCDIALIPI.CHPOANEOFCO offset mismatch");
UNITYSDK_DIAG_POP
