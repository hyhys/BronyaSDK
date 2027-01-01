#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAOGNFIIOBL_CTOR_OFFSET UNITYSDK_OFFSET(0x17076870)
#define FAOGNFIIOBL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17076760)
#define FAOGNFIIOBL_GCBPLGBAOCH_OFFSET UNITYSDK_OFFSET(0x17076920)
#define FAOGNFIIOBL_LJGCODNKAAK_OFFSET UNITYSDK_OFFSET(0x17076A00)
#define FAOGNFIIOBL_MPDKOFOKBGD_OFFSET UNITYSDK_OFFSET(0x17077660)
#define FAOGNFIIOBL_KBFANNOBIGD_OFFSET UNITYSDK_OFFSET(0x170778C0)
#define FAOGNFIIOBL_NODADPBPCFP_OFFSET UNITYSDK_OFFSET(0x170769B0)
#define FAOGNFIIOBL_HPCACOGDHBJ_OFFSET UNITYSDK_OFFSET(0x17076A50)
#define FAOGNFIIOBL_BKOKDMJJKOO_OFFSET UNITYSDK_OFFSET(0x17077340)
#define FAOGNFIIOBL_FLOCOBNPFAN_OFFSET UNITYSDK_OFFSET(0x17077930)
#define FAOGNFIIOBL_KBFBCLMPDFF_OFFSET UNITYSDK_OFFSET(0x17077A10)
#define FAOGNFIIOBL_LPLCDBGHGLE_OFFSET UNITYSDK_OFFSET(0x17077BE0)
#define FAOGNFIIOBL_AKGNAEPIFIA_OFFSET UNITYSDK_OFFSET(0x17077820)
#define FAOGNFIIOBL_OOKINEOJJEI_OFFSET UNITYSDK_OFFSET(0x17077870)

namespace offsets {
struct FAOGNFIIOBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75317u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x10u;
    static constexpr ::std::size_t kField_IIJGMKEKLIN = 0x18u;
    static constexpr ::std::size_t kField_MGGPCEGPFHH = 0x20u;
    static constexpr ::std::size_t kField_MDDACIFNPCK = 0x28u;
    static constexpr ::std::size_t kField_MMCJKLFGIMB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17076870u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17076760u;
    static constexpr ::std::uintptr_t kRva_GCBPLGBAOCH = 0x17076920u;
    static constexpr ::std::uintptr_t kRva_LJGCODNKAAK = 0x17076A00u;
    static constexpr ::std::uintptr_t kRva_MPDKOFOKBGD = 0x17077660u;
    static constexpr ::std::uintptr_t kRva_KBFANNOBIGD = 0x170778C0u;
    static constexpr ::std::uintptr_t kRva_NODADPBPCFP = 0x170769B0u;
    static constexpr ::std::uintptr_t kRva_HPCACOGDHBJ = 0x17076A50u;
    static constexpr ::std::uintptr_t kRva_BKOKDMJJKOO = 0x17077340u;
    static constexpr ::std::uintptr_t kRva_FLOCOBNPFAN = 0x17077930u;
    static constexpr ::std::uintptr_t kRva_KBFBCLMPDFF = 0x17077A10u;
    static constexpr ::std::uintptr_t kRva_LPLCDBGHGLE = 0x17077BE0u;
    static constexpr ::std::uintptr_t kRva_AKGNAEPIFIA = 0x17077820u;
    static constexpr ::std::uintptr_t kRva_OOKINEOJJEI = 0x17077870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAOGNFIIOBL_TypeDefinitionIndex = 75317u;
#pragma pack(push, 1)
class FAOGNFIIOBL : public ::Il2CppObject {
public:
    using u_u_c = ::FAOGNFIIOBL__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::FAOGNFIIOBL__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass3_0 = ::FAOGNFIIOBL__u_u_c_u_DisplayClass3_0;
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x10
    ::IJDDCKJFGLB* IIJGMKEKLIN; // 0x18
    ::Il2CppList<::EANJILGOKBE*>* MGGPCEGPFHH; // 0x20
    ::Il2CppList<::EANJILGOKBE*>* MDDACIFNPCK; // 0x28
    ::CLKHCMABFLO* MMCJKLFGIMB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17076870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FAOGNFIIOBL* (*)(::CLKHCMABFLO*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17076760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FAOGNFIIOBL* BPLPBPMEODA(::CLKHCMABFLO* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FAOGNFIIOBL* (*)(::CLKHCMABFLO*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GCBPLGBAOCH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GCBPLGBAOCH { static constexpr ::std::uintptr_t rva = 0x17076920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCBPLGBAOCH"; using Fn = Fn_GCBPLGBAOCH; };
    ::System::Void GCBPLGBAOCH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_GCBPLGBAOCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_GCBPLGBAOCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJGCODNKAAK = ::IJDDCKJFGLB* (*)(void*, const ::MethodInfo*);
    struct Hook_LJGCODNKAAK { static constexpr ::std::uintptr_t rva = 0x17076A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJGCODNKAAK"; using Fn = Fn_LJGCODNKAAK; };
    ::IJDDCKJFGLB* LJGCODNKAAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_LJGCODNKAAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJDDCKJFGLB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_LJGCODNKAAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPDKOFOKBGD = ::System::Void (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*);
    struct Hook_MPDKOFOKBGD { static constexpr ::std::uintptr_t rva = 0x17077660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPDKOFOKBGD"; using Fn = Fn_MPDKOFOKBGD; };
    ::System::Void MPDKOFOKBGD(::EANJILGOKBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_MPDKOFOKBGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_MPDKOFOKBGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBFANNOBIGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KBFANNOBIGD { static constexpr ::std::uintptr_t rva = 0x170778C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBFANNOBIGD"; using Fn = Fn_KBFANNOBIGD; };
    ::System::Boolean KBFANNOBIGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_KBFANNOBIGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_KBFANNOBIGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NODADPBPCFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NODADPBPCFP { static constexpr ::std::uintptr_t rva = 0x170769B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NODADPBPCFP"; using Fn = Fn_NODADPBPCFP; };
    ::System::Void NODADPBPCFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_NODADPBPCFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_NODADPBPCFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPCACOGDHBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPCACOGDHBJ { static constexpr ::std::uintptr_t rva = 0x17076A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPCACOGDHBJ"; using Fn = Fn_HPCACOGDHBJ; };
    ::System::Void HPCACOGDHBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_HPCACOGDHBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_HPCACOGDHBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKOKDMJJKOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKOKDMJJKOO { static constexpr ::std::uintptr_t rva = 0x17077340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKOKDMJJKOO"; using Fn = Fn_BKOKDMJJKOO; };
    ::System::Void BKOKDMJJKOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_BKOKDMJJKOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_BKOKDMJJKOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLOCOBNPFAN = ::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_FLOCOBNPFAN { static constexpr ::std::uintptr_t rva = 0x17077930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLOCOBNPFAN"; using Fn = Fn_FLOCOBNPFAN; };
    ::System::Void FLOCOBNPFAN(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_FLOCOBNPFAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_FLOCOBNPFAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBFBCLMPDFF = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_KBFBCLMPDFF { static constexpr ::std::uintptr_t rva = 0x17077A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBFBCLMPDFF"; using Fn = Fn_KBFBCLMPDFF; };
    ::System::Void KBFBCLMPDFF(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_KBFBCLMPDFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_KBFBCLMPDFF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LPLCDBGHGLE = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_LPLCDBGHGLE { static constexpr ::std::uintptr_t rva = 0x17077BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPLCDBGHGLE"; using Fn = Fn_LPLCDBGHGLE; };
    ::System::Void LPLCDBGHGLE(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_LPLCDBGHGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_LPLCDBGHGLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AKGNAEPIFIA = ::Il2CppList<::IOIIFAENPNH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AKGNAEPIFIA { static constexpr ::std::uintptr_t rva = 0x17077820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKGNAEPIFIA"; using Fn = Fn_AKGNAEPIFIA; };
    ::Il2CppList<::IOIIFAENPNH*>* AKGNAEPIFIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_AKGNAEPIFIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IOIIFAENPNH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_AKGNAEPIFIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOKINEOJJEI = ::Il2CppList<::IOIIFAENPNH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_OOKINEOJJEI { static constexpr ::std::uintptr_t rva = 0x17077870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOKINEOJJEI"; using Fn = Fn_OOKINEOJJEI; };
    ::Il2CppList<::IOIIFAENPNH*>* OOKINEOJJEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_OOKINEOJJEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IOIIFAENPNH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_OOKINEOJJEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAOGNFIIOBL) == 0x38, "FAOGNFIIOBL size mismatch");
static_assert(offsetof(FAOGNFIIOBL, KAKEIDJDNHJ) == 0x10, "FAOGNFIIOBL.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(FAOGNFIIOBL, IIJGMKEKLIN) == 0x18, "FAOGNFIIOBL.IIJGMKEKLIN offset mismatch");
static_assert(offsetof(FAOGNFIIOBL, MGGPCEGPFHH) == 0x20, "FAOGNFIIOBL.MGGPCEGPFHH offset mismatch");
static_assert(offsetof(FAOGNFIIOBL, MDDACIFNPCK) == 0x28, "FAOGNFIIOBL.MDDACIFNPCK offset mismatch");
static_assert(offsetof(FAOGNFIIOBL, MMCJKLFGIMB) == 0x30, "FAOGNFIIOBL.MMCJKLFGIMB offset mismatch");
UNITYSDK_DIAG_POP
