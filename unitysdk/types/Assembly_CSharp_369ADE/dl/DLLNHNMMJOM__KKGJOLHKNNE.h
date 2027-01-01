#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLLNHNMMJOM_KKGJOLHKNNE_CTOR_OFFSET UNITYSDK_OFFSET(0x11683D50)
#define DLLNHNMMJOM_KKGJOLHKNNE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x11683D60)
#define DLLNHNMMJOM_KKGJOLHKNNE_NIMADPFEGDJ_OFFSET UNITYSDK_OFFSET(0x11683E50)
#define DLLNHNMMJOM_KKGJOLHKNNE_MOIFJAICMIJ_OFFSET UNITYSDK_OFFSET(0x11683F30)
#define DLLNHNMMJOM_KKGJOLHKNNE_EAHOPKLOPIJ_OFFSET UNITYSDK_OFFSET(0x116840C0)
#define DLLNHNMMJOM_KKGJOLHKNNE_LGPFIGMNAIA_OFFSET UNITYSDK_OFFSET(0x116842D0)
#define DLLNHNMMJOM_KKGJOLHKNNE_CFPCEJHLIDE_OFFSET UNITYSDK_OFFSET(0x11684420)
#define DLLNHNMMJOM_KKGJOLHKNNE_JMJBPAEDKLB_OFFSET UNITYSDK_OFFSET(0x116848B0)
#define DLLNHNMMJOM_KKGJOLHKNNE_AEADKLLHIJJ_OFFSET UNITYSDK_OFFSET(0x11684250)
#define DLLNHNMMJOM_KKGJOLHKNNE_EKFFJOEOLNO_OFFSET UNITYSDK_OFFSET(0x11684940)
#define DLLNHNMMJOM_KKGJOLHKNNE_PFIAEEPLEOD_OFFSET UNITYSDK_OFFSET(0x116849B0)

namespace offsets {
struct DLLNHNMMJOM__KKGJOLHKNNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84402u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLJPMCEEFJA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11683D50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x11683D60u;
    static constexpr ::std::uintptr_t kRva_NIMADPFEGDJ = 0x11683E50u;
    static constexpr ::std::uintptr_t kRva_MOIFJAICMIJ = 0x11683F30u;
    static constexpr ::std::uintptr_t kRva_EAHOPKLOPIJ = 0x116840C0u;
    static constexpr ::std::uintptr_t kRva_LGPFIGMNAIA = 0x116842D0u;
    static constexpr ::std::uintptr_t kRva_CFPCEJHLIDE = 0x11684420u;
    static constexpr ::std::uintptr_t kRva_JMJBPAEDKLB = 0x116848B0u;
    static constexpr ::std::uintptr_t kRva_AEADKLLHIJJ = 0x11684250u;
    static constexpr ::std::uintptr_t kRva_EKFFJOEOLNO = 0x11684940u;
    static constexpr ::std::uintptr_t kRva_PFIAEEPLEOD = 0x116849B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLLNHNMMJOM__KKGJOLHKNNE_TypeDefinitionIndex = 84402u;
#pragma pack(push, 1)
class DLLNHNMMJOM__KKGJOLHKNNE : public ::Il2CppObject {
public:
    ::ONPNEOAPFJM* MLJPMCEEFJA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ONPNEOAPFJM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11683D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ONPNEOAPFJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_KKGJOLHKNNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONPNEOAPFJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_KKGJOLHKNNE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DLLNHNMMJOM* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x11683D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::DLLNHNMMJOM* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_KKGJOLHKNNE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLLNHNMMJOM* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_KKGJOLHKNNE_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NIMADPFEGDJ = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NIMADPFEGDJ { static constexpr ::std::uintptr_t rva = 0x11683E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIMADPFEGDJ"; using Fn = Fn_NIMADPFEGDJ; };
    ::Il2CppObject* NIMADPFEGDJ(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_KKGJOLHKNNE_NIMADPFEGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_KKGJOLHKNNE_NIMADPFEGDJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MOIFJAICMIJ = ::System::Void (*)(void*, ::Il2CppList<::DLLNHNMMJOM__AABOBBHENBG*>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MOIFJAICMIJ { static constexpr ::std::uintptr_t rva = 0x11683F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIFJAICMIJ"; using Fn = Fn_MOIFJAICMIJ; };
    ::System::Void MOIFJAICMIJ(::Il2CppList<::DLLNHNMMJOM__AABOBBHENBG*>* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_KKGJOLHKNNE_MOIFJAICMIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DLLNHNMMJOM__AABOBBHENBG*>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_KKGJOLHKNNE_MOIFJAICMIJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EAHOPKLOPIJ = ::System::Void (*)(void*, ::Il2CppList<::DLLNHNMMJOM__AABOBBHENBG*>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EAHOPKLOPIJ { static constexpr ::std::uintptr_t rva = 0x116840C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAHOPKLOPIJ"; using Fn = Fn_EAHOPKLOPIJ; };
    ::System::Void EAHOPKLOPIJ(::Il2CppList<::DLLNHNMMJOM__AABOBBHENBG*>* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_KKGJOLHKNNE_EAHOPKLOPIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DLLNHNMMJOM__AABOBBHENBG*>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_KKGJOLHKNNE_EAHOPKLOPIJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LGPFIGMNAIA = ::System::Boolean (*)(void*, ::Il2CppList<::DLLNHNMMJOM__AABOBBHENBG*>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LGPFIGMNAIA { static constexpr ::std::uintptr_t rva = 0x116842D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGPFIGMNAIA"; using Fn = Fn_LGPFIGMNAIA; };
    ::System::Boolean LGPFIGMNAIA(::Il2CppList<::DLLNHNMMJOM__AABOBBHENBG*>* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_KKGJOLHKNNE_LGPFIGMNAIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::DLLNHNMMJOM__AABOBBHENBG*>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_KKGJOLHKNNE_LGPFIGMNAIA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CFPCEJHLIDE = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::DLLNHNMMJOM__AABOBBHENBG**, const ::MethodInfo*);
    struct Hook_CFPCEJHLIDE { static constexpr ::std::uintptr_t rva = 0x11684420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFPCEJHLIDE"; using Fn = Fn_CFPCEJHLIDE; };
    ::System::Boolean CFPCEJHLIDE(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::DLLNHNMMJOM__AABOBBHENBG** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_KKGJOLHKNNE_CFPCEJHLIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::DLLNHNMMJOM__AABOBBHENBG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_KKGJOLHKNNE_CFPCEJHLIDE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JMJBPAEDKLB = ::DLLNHNMMJOM__AABOBBHENBG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMJBPAEDKLB { static constexpr ::std::uintptr_t rva = 0x116848B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMJBPAEDKLB"; using Fn = Fn_JMJBPAEDKLB; };
    ::DLLNHNMMJOM__AABOBBHENBG* JMJBPAEDKLB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_KKGJOLHKNNE_JMJBPAEDKLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLLNHNMMJOM__AABOBBHENBG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_KKGJOLHKNNE_JMJBPAEDKLB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEADKLLHIJJ = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_AEADKLLHIJJ { static constexpr ::std::uintptr_t rva = 0x11684250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEADKLLHIJJ"; using Fn = Fn_AEADKLLHIJJ; };
    ::System::Boolean AEADKLLHIJJ(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_KKGJOLHKNNE_AEADKLLHIJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_KKGJOLHKNNE_AEADKLLHIJJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKFFJOEOLNO = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EKFFJOEOLNO { static constexpr ::std::uintptr_t rva = 0x11684940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKFFJOEOLNO"; using Fn = Fn_EKFFJOEOLNO; };
    ::System::UInt32 EKFFJOEOLNO(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_KKGJOLHKNNE_EKFFJOEOLNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_KKGJOLHKNNE_EKFFJOEOLNO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PFIAEEPLEOD = ::System::Single (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PFIAEEPLEOD { static constexpr ::std::uintptr_t rva = 0x116849B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFIAEEPLEOD"; using Fn = Fn_PFIAEEPLEOD; };
    ::System::Single PFIAEEPLEOD(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_KKGJOLHKNNE_PFIAEEPLEOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_KKGJOLHKNNE_PFIAEEPLEOD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLLNHNMMJOM__KKGJOLHKNNE) == 0x18, "DLLNHNMMJOM__KKGJOLHKNNE size mismatch");
static_assert(offsetof(DLLNHNMMJOM__KKGJOLHKNNE, MLJPMCEEFJA) == 0x10, "DLLNHNMMJOM__KKGJOLHKNNE.MLJPMCEEFJA offset mismatch");
UNITYSDK_DIAG_POP
