#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJNNEJPIEML_CTOR_OFFSET UNITYSDK_OFFSET(0xD3E6430)
#define PJNNEJPIEML_ADD_ONCLICKED_OFFSET UNITYSDK_OFFSET(0xD3E6300)
#define PJNNEJPIEML_REMOVE_ONCLICKED_OFFSET UNITYSDK_OFFSET(0xD3E6360)
#define PJNNEJPIEML_JMPCNFIGLBK_OFFSET UNITYSDK_OFFSET(0xD3E63C0)

namespace offsets {
struct PJNNEJPIEML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81364u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnClicked = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3E6430u;
    static constexpr ::std::uintptr_t kRva_add_OnClicked = 0xD3E6300u;
    static constexpr ::std::uintptr_t kRva_remove_OnClicked = 0xD3E6360u;
    static constexpr ::std::uintptr_t kRva_JMPCNFIGLBK = 0xD3E63C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJNNEJPIEML_TypeDefinitionIndex = 81364u;
#pragma pack(push, 1)
class PJNNEJPIEML : public ::Il2CppObject {
public:
    ::Il2CppObject* OnClicked; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3E6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNNEJPIEML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNNEJPIEML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnClicked { static constexpr ::std::uintptr_t rva = 0xD3E6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnClicked"; using Fn = Fn_add_OnClicked; };
    ::System::Void add_OnClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNNEJPIEML_ADD_ONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNNEJPIEML_ADD_ONCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnClicked { static constexpr ::std::uintptr_t rva = 0xD3E6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnClicked"; using Fn = Fn_remove_OnClicked; };
    ::System::Void remove_OnClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNNEJPIEML_REMOVE_ONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNNEJPIEML_REMOVE_ONCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMPCNFIGLBK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMPCNFIGLBK { static constexpr ::std::uintptr_t rva = 0xD3E63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMPCNFIGLBK"; using Fn = Fn_JMPCNFIGLBK; };
    ::System::Void JMPCNFIGLBK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNNEJPIEML_JMPCNFIGLBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNNEJPIEML_JMPCNFIGLBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJNNEJPIEML) == 0x18, "PJNNEJPIEML size mismatch");
static_assert(offsetof(PJNNEJPIEML, OnClicked) == 0x10, "PJNNEJPIEML.OnClicked offset mismatch");
UNITYSDK_DIAG_POP
