#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNOODNIGBHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E498640)
#define PNOODNIGBHJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E498650)
#define PNOODNIGBHJ_PJBCFLGLPFL_OFFSET UNITYSDK_OFFSET(0x1E4963F0)
#define PNOODNIGBHJ_BFELLFLMHJA_OFFSET UNITYSDK_OFFSET(0x1E496500)
#define PNOODNIGBHJ_GFMNIKLNAMO_OFFSET UNITYSDK_OFFSET(0x1E496910)
#define PNOODNIGBHJ_KBJFHFMFDKE_OFFSET UNITYSDK_OFFSET(0x1E496A20)
#define PNOODNIGBHJ_DCCJADLHFOO_OFFSET UNITYSDK_OFFSET(0x1E496D90)
#define PNOODNIGBHJ_EDMMDOLNANO_OFFSET UNITYSDK_OFFSET(0x1E496F30)
#define PNOODNIGBHJ_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0x1E497080)
#define PNOODNIGBHJ_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x1E497370)
#define PNOODNIGBHJ_NEIFILKMNEL_OFFSET UNITYSDK_OFFSET(0x1E497660)
#define PNOODNIGBHJ_PGDKDJMKDNL_OFFSET UNITYSDK_OFFSET(0x1E4978E0)
#define PNOODNIGBHJ_JDGLBKDGKCC_OFFSET UNITYSDK_OFFSET(0x1E497E60)
#define PNOODNIGBHJ_CMOCMIKDDNH_OFFSET UNITYSDK_OFFSET(0x1E498400)

namespace offsets {
struct PNOODNIGBHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42999u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GDHEAOBELOC = 0x11FF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E498640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E498650u;
    static constexpr ::std::uintptr_t kRva_PJBCFLGLPFL = 0x1E4963F0u;
    static constexpr ::std::uintptr_t kRva_BFELLFLMHJA = 0x1E496500u;
    static constexpr ::std::uintptr_t kRva_GFMNIKLNAMO = 0x1E496910u;
    static constexpr ::std::uintptr_t kRva_KBJFHFMFDKE = 0x1E496A20u;
    static constexpr ::std::uintptr_t kRva_DCCJADLHFOO = 0x1E496D90u;
    static constexpr ::std::uintptr_t kRva_EDMMDOLNANO = 0x1E496F30u;
    static constexpr ::std::uintptr_t kRva_FHAPPCADGCE = 0x1E497080u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x1E497370u;
    static constexpr ::std::uintptr_t kRva_NEIFILKMNEL = 0x1E497660u;
    static constexpr ::std::uintptr_t kRva_PGDKDJMKDNL = 0x1E4978E0u;
    static constexpr ::std::uintptr_t kRva_JDGLBKDGKCC = 0x1E497E60u;
    static constexpr ::std::uintptr_t kRva_CMOCMIKDDNH = 0x1E498400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNOODNIGBHJ_TypeDefinitionIndex = 42999u;
#pragma pack(push, 1)
class PNOODNIGBHJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::BindingFlags* StaticGet_GDHEAOBELOC() noexcept {
        return reinterpret_cast<::System::Reflection::BindingFlags*>(::Il2CppClass::GetStaticFieldFromIndex(PNOODNIGBHJ_TypeDefinitionIndex, 0x11FF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E498640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOODNIGBHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOODNIGBHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E498650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOODNIGBHJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOODNIGBHJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PJBCFLGLPFL = ::Il2CppArray<::System::Reflection::FieldInfo*>* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PJBCFLGLPFL { static constexpr ::std::uintptr_t rva = 0x1E4963F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJBCFLGLPFL"; using Fn = Fn_PJBCFLGLPFL; };
    static ::Il2CppArray<::System::Reflection::FieldInfo*>* PJBCFLGLPFL(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOODNIGBHJ_PJBCFLGLPFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::FieldInfo*>* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOODNIGBHJ_PJBCFLGLPFL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BFELLFLMHJA = ::Il2CppList<::System::Reflection::FieldInfo*>* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BFELLFLMHJA { static constexpr ::std::uintptr_t rva = 0x1E496500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFELLFLMHJA"; using Fn = Fn_BFELLFLMHJA; };
    static ::Il2CppList<::System::Reflection::FieldInfo*>* BFELLFLMHJA(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOODNIGBHJ_BFELLFLMHJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Reflection::FieldInfo*>* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOODNIGBHJ_BFELLFLMHJA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFMNIKLNAMO = ::Il2CppArray<::System::Reflection::PropertyInfo*>* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFMNIKLNAMO { static constexpr ::std::uintptr_t rva = 0x1E496910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFMNIKLNAMO"; using Fn = Fn_GFMNIKLNAMO; };
    static ::Il2CppArray<::System::Reflection::PropertyInfo*>* GFMNIKLNAMO(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOODNIGBHJ_GFMNIKLNAMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::PropertyInfo*>* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOODNIGBHJ_GFMNIKLNAMO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KBJFHFMFDKE = ::Il2CppList<::System::Reflection::PropertyInfo*>* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KBJFHFMFDKE { static constexpr ::std::uintptr_t rva = 0x1E496A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBJFHFMFDKE"; using Fn = Fn_KBJFHFMFDKE; };
    static ::Il2CppList<::System::Reflection::PropertyInfo*>* KBJFHFMFDKE(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOODNIGBHJ_KBJFHFMFDKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Reflection::PropertyInfo*>* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOODNIGBHJ_KBJFHFMFDKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DCCJADLHFOO = ::Il2CppList<::System::Reflection::MemberInfo*>* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DCCJADLHFOO { static constexpr ::std::uintptr_t rva = 0x1E496D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCCJADLHFOO"; using Fn = Fn_DCCJADLHFOO; };
    static ::Il2CppList<::System::Reflection::MemberInfo*>* DCCJADLHFOO(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOODNIGBHJ_DCCJADLHFOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Reflection::MemberInfo*>* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOODNIGBHJ_DCCJADLHFOO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EDMMDOLNANO = ::System::Reflection::MemberInfo* (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_EDMMDOLNANO { static constexpr ::std::uintptr_t rva = 0x1E496F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDMMDOLNANO"; using Fn = Fn_EDMMDOLNANO; };
    static ::System::Reflection::MemberInfo* EDMMDOLNANO(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOODNIGBHJ_EDMMDOLNANO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberInfo* (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOODNIGBHJ_EDMMDOLNANO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FHAPPCADGCE = ::System::Void (*)(::System::Reflection::MemberInfo*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FHAPPCADGCE { static constexpr ::std::uintptr_t rva = 0x1E497080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAPPCADGCE"; using Fn = Fn_FHAPPCADGCE; };
    static ::System::Void FHAPPCADGCE(::System::Reflection::MemberInfo* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOODNIGBHJ_FHAPPCADGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::MemberInfo*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOODNIGBHJ_FHAPPCADGCE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::Il2CppObject* (*)(::System::Reflection::MemberInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x1E497370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    static ::Il2CppObject* MNGGAOFNGIP(::System::Reflection::MemberInfo* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOODNIGBHJ_MNGGAOFNGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MemberInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOODNIGBHJ_MNGGAOFNGIP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NEIFILKMNEL = ::System::Type* (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_NEIFILKMNEL { static constexpr ::std::uintptr_t rva = 0x1E497660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEIFILKMNEL"; using Fn = Fn_NEIFILKMNEL; };
    static ::System::Type* NEIFILKMNEL(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOODNIGBHJ_NEIFILKMNEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOODNIGBHJ_NEIFILKMNEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PGDKDJMKDNL = ::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_PGDKDJMKDNL { static constexpr ::std::uintptr_t rva = 0x1E4978E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGDKDJMKDNL"; using Fn = Fn_PGDKDJMKDNL; };
    static ::Il2CppObject* PGDKDJMKDNL(::System::Type* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOODNIGBHJ_PGDKDJMKDNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOODNIGBHJ_PGDKDJMKDNL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JDGLBKDGKCC = ::Il2CppObject* (*)(::Il2CppObject*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_JDGLBKDGKCC { static constexpr ::std::uintptr_t rva = 0x1E497E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDGLBKDGKCC"; using Fn = Fn_JDGLBKDGKCC; };
    static ::Il2CppObject* JDGLBKDGKCC(::Il2CppObject* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOODNIGBHJ_JDGLBKDGKCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOODNIGBHJ_JDGLBKDGKCC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CMOCMIKDDNH = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CMOCMIKDDNH { static constexpr ::std::uintptr_t rva = 0x1E498400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMOCMIKDDNH"; using Fn = Fn_CMOCMIKDDNH; };
    static ::System::Int32 CMOCMIKDDNH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOODNIGBHJ_CMOCMIKDDNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOODNIGBHJ_CMOCMIKDDNH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNOODNIGBHJ) == 0x10, "PNOODNIGBHJ size mismatch");
UNITYSDK_DIAG_POP
