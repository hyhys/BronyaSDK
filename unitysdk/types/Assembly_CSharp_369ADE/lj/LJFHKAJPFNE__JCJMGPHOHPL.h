#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJFHKAJPFNE_JCJMGPHOHPL_CTOR_OFFSET UNITYSDK_OFFSET(0xC6FC4A0)
#define LJFHKAJPFNE_JCJMGPHOHPL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC7032B0)
#define LJFHKAJPFNE_JCJMGPHOHPL_GLBCDNOBCNO_OFFSET UNITYSDK_OFFSET(0xC712C50)
#define LJFHKAJPFNE_JCJMGPHOHPL_GMFJJOJADGK_OFFSET UNITYSDK_OFFSET(0xC712F60)

namespace offsets {
struct LJFHKAJPFNE__JCJMGPHOHPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77217u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICJMOBAMHFN = 0x10u;
    static constexpr ::std::size_t kField_PFOBDINCJDI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6FC4A0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC7032B0u;
    static constexpr ::std::uintptr_t kRva_GLBCDNOBCNO = 0xC712C50u;
    static constexpr ::std::uintptr_t kRva_GMFJJOJADGK = 0xC712F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJFHKAJPFNE__JCJMGPHOHPL_TypeDefinitionIndex = 77217u;
#pragma pack(push, 1)
class LJFHKAJPFNE__JCJMGPHOHPL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::Il2CppDictionary<::System::String*, ::LJFHKAJPFNE__AALEHMBNNJC*>*>* ICJMOBAMHFN; // 0x10
    ::NFJIADFIJKO* PFOBDINCJDI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NFJIADFIJKO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6FC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NFJIADFIJKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFHKAJPFNE_JCJMGPHOHPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFJIADFIJKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFHKAJPFNE_JCJMGPHOHPL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC7032B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFHKAJPFNE_JCJMGPHOHPL_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFHKAJPFNE_JCJMGPHOHPL_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLBCDNOBCNO = ::LJFHKAJPFNE__AALEHMBNNJC* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GLBCDNOBCNO { static constexpr ::std::uintptr_t rva = 0xC712C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLBCDNOBCNO"; using Fn = Fn_GLBCDNOBCNO; };
    ::LJFHKAJPFNE__AALEHMBNNJC* GLBCDNOBCNO(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::Il2CppObject* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFHKAJPFNE_JCJMGPHOHPL_GLBCDNOBCNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJFHKAJPFNE__AALEHMBNNJC* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFHKAJPFNE_JCJMGPHOHPL_GLBCDNOBCNO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GMFJJOJADGK = ::LJFHKAJPFNE__AALEHMBNNJC* (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GMFJJOJADGK { static constexpr ::std::uintptr_t rva = 0xC712F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFJJOJADGK"; using Fn = Fn_GMFJJOJADGK; };
    ::LJFHKAJPFNE__AALEHMBNNJC* GMFJJOJADGK(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFHKAJPFNE_JCJMGPHOHPL_GMFJJOJADGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJFHKAJPFNE__AALEHMBNNJC* (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFHKAJPFNE_JCJMGPHOHPL_GMFJJOJADGK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJFHKAJPFNE__JCJMGPHOHPL) == 0x20, "LJFHKAJPFNE__JCJMGPHOHPL size mismatch");
static_assert(offsetof(LJFHKAJPFNE__JCJMGPHOHPL, ICJMOBAMHFN) == 0x10, "LJFHKAJPFNE__JCJMGPHOHPL.ICJMOBAMHFN offset mismatch");
static_assert(offsetof(LJFHKAJPFNE__JCJMGPHOHPL, PFOBDINCJDI) == 0x18, "LJFHKAJPFNE__JCJMGPHOHPL.PFOBDINCJDI offset mismatch");
UNITYSDK_DIAG_POP
