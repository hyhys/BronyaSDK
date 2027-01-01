#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLOICIIPGMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xED69810)
#define CLOICIIPGMJ_IGDIEBODAAH_OFFSET_2 UNITYSDK_OFFSET(0xED69140)
#define CLOICIIPGMJ_EGKNKHEANAN_OFFSET_2 UNITYSDK_OFFSET(0xED69240)
#define CLOICIIPGMJ_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xED69540)
#define CLOICIIPGMJ_CDKMNHGGDOD_OFFSET UNITYSDK_OFFSET(0xED69590)

namespace offsets {
struct CLOICIIPGMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51746u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED69810u;
    static constexpr ::std::uintptr_t kRva_IGDIEBODAAH_2 = 0xED69140u;
    static constexpr int kSlot_IGDIEBODAAH_2 = 5;
    static constexpr ::std::uintptr_t kRva_EGKNKHEANAN_2 = 0xED69240u;
    static constexpr int kSlot_EGKNKHEANAN_2 = 7;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xED69540u;
    static constexpr int kSlot_ABKBOGIGAEH = 8;
    static constexpr ::std::uintptr_t kRva_CDKMNHGGDOD = 0xED69590u;
    static constexpr int kSlot_CDKMNHGGDOD = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLOICIIPGMJ_TypeDefinitionIndex = 51746u;
#pragma pack(push, 1)
class CLOICIIPGMJ : public ::Il2CppObject {
public:
    using KKCPECALJND = ::CLOICIIPGMJ__KKCPECALJND;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED69810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOICIIPGMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOICIIPGMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGDIEBODAAH_2 = ::UnityEngine::Object* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IGDIEBODAAH_2 { static constexpr ::std::uintptr_t rva = 0xED69140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IGDIEBODAAH"; using Fn = Fn_IGDIEBODAAH_2; };
    ::UnityEngine::Object* IGDIEBODAAH_2(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOICIIPGMJ_IGDIEBODAAH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOICIIPGMJ_IGDIEBODAAH_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_IGDIEBODAAH_2(::System::String* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_EGKNKHEANAN_2 = ::GLJKFCBLBBM* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EGKNKHEANAN_2 { static constexpr ::std::uintptr_t rva = 0xED69240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EGKNKHEANAN"; using Fn = Fn_EGKNKHEANAN_2; };
    ::GLJKFCBLBBM* EGKNKHEANAN_2(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOICIIPGMJ_EGKNKHEANAN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLJKFCBLBBM* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOICIIPGMJ_EGKNKHEANAN_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::GLJKFCBLBBM* CallVirtual_EGKNKHEANAN_2(::System::String* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::GLJKFCBLBBM*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xED69540u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOICIIPGMJ_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOICIIPGMJ_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH(::UnityEngine::Object* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CDKMNHGGDOD = ::System::Void (*)(void*, ::GLJKFCBLBBM*, const ::MethodInfo*);
    struct Hook_CDKMNHGGDOD { static constexpr ::std::uintptr_t rva = 0xED69590u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CDKMNHGGDOD"; using Fn = Fn_CDKMNHGGDOD; };
    ::System::Void CDKMNHGGDOD(::GLJKFCBLBBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOICIIPGMJ_CDKMNHGGDOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLJKFCBLBBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOICIIPGMJ_CDKMNHGGDOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CDKMNHGGDOD(::GLJKFCBLBBM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLOICIIPGMJ) == 0x10, "CLOICIIPGMJ size mismatch");
UNITYSDK_DIAG_POP
