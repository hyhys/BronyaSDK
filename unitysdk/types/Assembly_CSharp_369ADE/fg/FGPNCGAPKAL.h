#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define FGPNCGAPKAL_CTOR_OFFSET UNITYSDK_OFFSET(0x171BEC30)
#define FGPNCGAPKAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x171BEC40)
#define FGPNCGAPKAL_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0x171BEC90)
#define FGPNCGAPKAL_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x171BECB0)

namespace offsets {
struct FGPNCGAPKAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62178u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIFKHBDOGLN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171BEC30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x171BEC40u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0x171BEC90u;
    static constexpr int kSlot_HHMFILFAMNA = 4;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x171BECB0u;
    static constexpr int kSlot_LDAMHBBILAD = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGPNCGAPKAL_TypeDefinitionIndex = 62178u;
#pragma pack(push, 1)
class FGPNCGAPKAL : public ::Il2CppObject {
public:
    ::RPG::MVector3 MIFKHBDOGLN; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171BEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPNCGAPKAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPNCGAPKAL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::HAPKJCJOJLF*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x171BEC40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::HAPKJCJOJLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPNCGAPKAL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAPKJCJOJLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPNCGAPKAL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::HAPKJCJOJLF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HHMFILFAMNA = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0x171BEC90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::RPG::MVector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPNCGAPKAL_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPNCGAPKAL_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_HHMFILFAMNA() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x171BECB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPNCGAPKAL_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPNCGAPKAL_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LDAMHBBILAD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGPNCGAPKAL) == 0x20, "FGPNCGAPKAL size mismatch");
static_assert(offsetof(FGPNCGAPKAL, MIFKHBDOGLN) == 0x10, "FGPNCGAPKAL.MIFKHBDOGLN offset mismatch");
UNITYSDK_DIAG_POP
