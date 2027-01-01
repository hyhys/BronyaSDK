#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNLECAAMGIC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E512BA0)
#define DNLECAAMGIC_MMCGCNGFHDG_OFFSET UNITYSDK_OFFSET(0x1E5129A0)
#define DNLECAAMGIC_GBNCPKONMDF_OFFSET UNITYSDK_OFFSET(0x1E5129E0)
#define DNLECAAMGIC_ADD_ONATTRIBUTESCHANGING_OFFSET UNITYSDK_OFFSET(0x1E512A20)
#define DNLECAAMGIC_REMOVE_ONATTRIBUTESCHANGING_OFFSET UNITYSDK_OFFSET(0x1E512A80)
#define DNLECAAMGIC_ADD_ONATTRIBUTESCHANGED_OFFSET UNITYSDK_OFFSET(0x1E512AE0)
#define DNLECAAMGIC_REMOVE_ONATTRIBUTESCHANGED_OFFSET UNITYSDK_OFFSET(0x1E512B40)
#define DNLECAAMGIC_GPPDNKOPFNO_OFFSET UNITYSDK_OFFSET(0x1E513390)
#define DNLECAAMGIC_GPOOFGDOHID_OFFSET UNITYSDK_OFFSET(0x1E5134B0)
#define DNLECAAMGIC_GEFFIMDLPCH_OFFSET UNITYSDK_OFFSET(0x1E512C20)

namespace offsets {
struct DNLECAAMGIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43371u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnAttributesChanged = 0x10u;
    static constexpr ::std::size_t kField_JENDNKLGPFF = 0x18u;
    static constexpr ::std::size_t kField_EECLEEFOBKB = 0x20u;
    static constexpr ::std::size_t kField_IOABMCKDNNC = 0x28u;
    static constexpr ::std::size_t kField_OnAttributesChanging = 0x30u;
    static constexpr ::std::size_t kField_HBDGDCJFLBN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E512BA0u;
    static constexpr ::std::uintptr_t kRva_MMCGCNGFHDG = 0x1E5129A0u;
    static constexpr ::std::uintptr_t kRva_GBNCPKONMDF = 0x1E5129E0u;
    static constexpr ::std::uintptr_t kRva_add_OnAttributesChanging = 0x1E512A20u;
    static constexpr ::std::uintptr_t kRva_remove_OnAttributesChanging = 0x1E512A80u;
    static constexpr ::std::uintptr_t kRva_add_OnAttributesChanged = 0x1E512AE0u;
    static constexpr ::std::uintptr_t kRva_remove_OnAttributesChanged = 0x1E512B40u;
    static constexpr ::std::uintptr_t kRva_GPPDNKOPFNO = 0x1E513390u;
    static constexpr ::std::uintptr_t kRva_GPOOFGDOHID = 0x1E5134B0u;
    static constexpr ::std::uintptr_t kRva_GEFFIMDLPCH = 0x1E512C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNLECAAMGIC_TypeDefinitionIndex = 43371u;
#pragma pack(push, 1)
class DNLECAAMGIC : public ::Il2CppObject {
public:
    using u_u_c = ::DNLECAAMGIC__u_u_c;
    ::System::Action* OnAttributesChanged; // 0x10
    ::Il2CppList<::AGDBDNGEKFP*>* JENDNKLGPFF; // 0x18
    ::Il2CppObject* EECLEEFOBKB; // 0x20
    ::NKIJFPHFJCO* IOABMCKDNNC; // 0x28
    ::System::Action* OnAttributesChanging; // 0x30
    ::JKNBKEHFJJC* HBDGDCJFLBN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NKIJFPHFJCO*, ::Il2CppList<::AGDBDNGEKFP*>*, ::Il2CppDictionary<::DIGCDGKOBMK*, ::LHGAEBPLFFK*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E512BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NKIJFPHFJCO* a1, ::Il2CppList<::AGDBDNGEKFP*>* a2, ::Il2CppDictionary<::DIGCDGKOBMK*, ::LHGAEBPLFFK*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLECAAMGIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKIJFPHFJCO*, ::Il2CppList<::AGDBDNGEKFP*>*, ::Il2CppDictionary<::DIGCDGKOBMK*, ::LHGAEBPLFFK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLECAAMGIC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MMCGCNGFHDG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MMCGCNGFHDG { static constexpr ::std::uintptr_t rva = 0x1E5129A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMCGCNGFHDG"; using Fn = Fn_MMCGCNGFHDG; };
    ::Il2CppObject* MMCGCNGFHDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLECAAMGIC_MMCGCNGFHDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLECAAMGIC_MMCGCNGFHDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBNCPKONMDF = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_GBNCPKONMDF { static constexpr ::std::uintptr_t rva = 0x1E5129E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBNCPKONMDF"; using Fn = Fn_GBNCPKONMDF; };
    ::HEKHCLACHJE* GBNCPKONMDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLECAAMGIC_GBNCPKONMDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLECAAMGIC_GBNCPKONMDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnAttributesChanging = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnAttributesChanging { static constexpr ::std::uintptr_t rva = 0x1E512A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnAttributesChanging"; using Fn = Fn_add_OnAttributesChanging; };
    ::System::Void add_OnAttributesChanging(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLECAAMGIC_ADD_ONATTRIBUTESCHANGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLECAAMGIC_ADD_ONATTRIBUTESCHANGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnAttributesChanging = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnAttributesChanging { static constexpr ::std::uintptr_t rva = 0x1E512A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnAttributesChanging"; using Fn = Fn_remove_OnAttributesChanging; };
    ::System::Void remove_OnAttributesChanging(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLECAAMGIC_REMOVE_ONATTRIBUTESCHANGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLECAAMGIC_REMOVE_ONATTRIBUTESCHANGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnAttributesChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnAttributesChanged { static constexpr ::std::uintptr_t rva = 0x1E512AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnAttributesChanged"; using Fn = Fn_add_OnAttributesChanged; };
    ::System::Void add_OnAttributesChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLECAAMGIC_ADD_ONATTRIBUTESCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLECAAMGIC_ADD_ONATTRIBUTESCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnAttributesChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnAttributesChanged { static constexpr ::std::uintptr_t rva = 0x1E512B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnAttributesChanged"; using Fn = Fn_remove_OnAttributesChanged; };
    ::System::Void remove_OnAttributesChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLECAAMGIC_REMOVE_ONATTRIBUTESCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLECAAMGIC_REMOVE_ONATTRIBUTESCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPPDNKOPFNO = ::System::Void (*)(void*, ::AGDBDNGEKFP*, const ::MethodInfo*);
    struct Hook_GPPDNKOPFNO { static constexpr ::std::uintptr_t rva = 0x1E513390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPPDNKOPFNO"; using Fn = Fn_GPPDNKOPFNO; };
    ::System::Void GPPDNKOPFNO(::AGDBDNGEKFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLECAAMGIC_GPPDNKOPFNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGDBDNGEKFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLECAAMGIC_GPPDNKOPFNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPOOFGDOHID = ::System::Void (*)(void*, ::AGDBDNGEKFP*, const ::MethodInfo*);
    struct Hook_GPOOFGDOHID { static constexpr ::std::uintptr_t rva = 0x1E5134B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPOOFGDOHID"; using Fn = Fn_GPOOFGDOHID; };
    ::System::Void GPOOFGDOHID(::AGDBDNGEKFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLECAAMGIC_GPOOFGDOHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGDBDNGEKFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLECAAMGIC_GPOOFGDOHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEFFIMDLPCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEFFIMDLPCH { static constexpr ::std::uintptr_t rva = 0x1E512C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEFFIMDLPCH"; using Fn = Fn_GEFFIMDLPCH; };
    ::System::Void GEFFIMDLPCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLECAAMGIC_GEFFIMDLPCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLECAAMGIC_GEFFIMDLPCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNLECAAMGIC) == 0x40, "DNLECAAMGIC size mismatch");
static_assert(offsetof(DNLECAAMGIC, OnAttributesChanged) == 0x10, "DNLECAAMGIC.OnAttributesChanged offset mismatch");
static_assert(offsetof(DNLECAAMGIC, JENDNKLGPFF) == 0x18, "DNLECAAMGIC.JENDNKLGPFF offset mismatch");
static_assert(offsetof(DNLECAAMGIC, EECLEEFOBKB) == 0x20, "DNLECAAMGIC.EECLEEFOBKB offset mismatch");
static_assert(offsetof(DNLECAAMGIC, IOABMCKDNNC) == 0x28, "DNLECAAMGIC.IOABMCKDNNC offset mismatch");
static_assert(offsetof(DNLECAAMGIC, OnAttributesChanging) == 0x30, "DNLECAAMGIC.OnAttributesChanging offset mismatch");
static_assert(offsetof(DNLECAAMGIC, HBDGDCJFLBN) == 0x38, "DNLECAAMGIC.HBDGDCJFLBN offset mismatch");
UNITYSDK_DIAG_POP
