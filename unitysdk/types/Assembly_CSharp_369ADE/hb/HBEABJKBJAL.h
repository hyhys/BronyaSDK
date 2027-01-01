#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBEABJKBJAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1764FCE0)
#define HBEABJKBJAL_KODNOFIPEOH_OFFSET UNITYSDK_OFFSET(0x1764F6C0)
#define HBEABJKBJAL_ENMMCCNFDGC_OFFSET UNITYSDK_OFFSET(0x1764F740)
#define HBEABJKBJAL_LFLFLHHFNNC_OFFSET UNITYSDK_OFFSET(0x1764F780)
#define HBEABJKBJAL_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x1764F870)
#define HBEABJKBJAL_PCDLKLNDNKO_OFFSET UNITYSDK_OFFSET(0x1764FC80)

namespace offsets {
struct HBEABJKBJAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51420u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1764FCE0u;
    static constexpr ::std::uintptr_t kRva_KODNOFIPEOH = 0x1764F6C0u;
    static constexpr int kSlot_KODNOFIPEOH = 10;
    static constexpr ::std::uintptr_t kRva_ENMMCCNFDGC = 0x1764F740u;
    static constexpr int kSlot_ENMMCCNFDGC = 11;
    static constexpr ::std::uintptr_t kRva_LFLFLHHFNNC = 0x1764F780u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x1764F870u;
    static constexpr ::std::uintptr_t kRva_PCDLKLNDNKO = 0x1764FC80u;
    static constexpr int kSlot_PCDLKLNDNKO = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBEABJKBJAL_TypeDefinitionIndex = 51420u;
#pragma pack(push, 1)
class HBEABJKBJAL : public ::Il2CppObject {
public:
    using POMKCEDINDO = ::HBEABJKBJAL__POMKCEDINDO;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1764FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEABJKBJAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEABJKBJAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KODNOFIPEOH = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KODNOFIPEOH { static constexpr ::std::uintptr_t rva = 0x1764F6C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KODNOFIPEOH"; using Fn = Fn_KODNOFIPEOH; };
    ::UnityEngine::GameObject* KODNOFIPEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEABJKBJAL_KODNOFIPEOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEABJKBJAL_KODNOFIPEOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_KODNOFIPEOH() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ENMMCCNFDGC = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ENMMCCNFDGC { static constexpr ::std::uintptr_t rva = 0x1764F740u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ENMMCCNFDGC"; using Fn = Fn_ENMMCCNFDGC; };
    ::UnityEngine::GameObject* ENMMCCNFDGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEABJKBJAL_ENMMCCNFDGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEABJKBJAL_ENMMCCNFDGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_ENMMCCNFDGC() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LFLFLHHFNNC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LFLFLHHFNNC { static constexpr ::std::uintptr_t rva = 0x1764F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFLFLHHFNNC"; using Fn = Fn_LFLFLHHFNNC; };
    ::System::String* LFLFLHHFNNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEABJKBJAL_LFLFLHHFNNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEABJKBJAL_LFLFLHHFNNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::Il2CppList<::System::Single>*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x1764F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::Il2CppList<::System::Single>* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEABJKBJAL_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Single>*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEABJKBJAL_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PCDLKLNDNKO = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_PCDLKLNDNKO { static constexpr ::std::uintptr_t rva = 0x1764FC80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PCDLKLNDNKO"; using Fn = Fn_PCDLKLNDNKO; };
    ::UnityEngine::GameObject* PCDLKLNDNKO(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEABJKBJAL_PCDLKLNDNKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEABJKBJAL_PCDLKLNDNKO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_PCDLKLNDNKO(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
