#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBEABJKBJAL_POMKCEDINDO_CTOR_OFFSET UNITYSDK_OFFSET(0x1764FBE0)
#define HBEABJKBJAL_POMKCEDINDO_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x1764FD20)
#define HBEABJKBJAL_POMKCEDINDO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1764FD80)

namespace offsets {
struct HBEABJKBJAL__POMKCEDINDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51421u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1764FBE0u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x1764FD20u;
    static constexpr int kSlot_MNGGAOFNGIP = 4;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1764FD80u;
    static constexpr int kSlot_KHGIKBFDLFB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBEABJKBJAL__POMKCEDINDO_TypeDefinitionIndex = 51421u;
#pragma pack(push, 1)
class HBEABJKBJAL__POMKCEDINDO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::String*, ::HBEABJKBJAL*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1764FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::String* a2, ::HBEABJKBJAL* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEABJKBJAL_POMKCEDINDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::String*, ::HBEABJKBJAL*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEABJKBJAL_POMKCEDINDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x1764FD20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::UnityEngine::GameObject* MNGGAOFNGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEABJKBJAL_POMKCEDINDO_MNGGAOFNGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEABJKBJAL_POMKCEDINDO_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_MNGGAOFNGIP() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1764FD80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEABJKBJAL_POMKCEDINDO_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEABJKBJAL_POMKCEDINDO_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
