#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JICKEGCLBMC.h"

#define DFBFBJGPLJO_CTOR_OFFSET UNITYSDK_OFFSET(0xFE0F180)
#define DFBFBJGPLJO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFE0EB70)
#define DFBFBJGPLJO_GODCHGIMIAJ_OFFSET UNITYSDK_OFFSET(0xFE0EC00)

namespace offsets {
struct DFBFBJGPLJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88480u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE0F180u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFE0EB70u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_GODCHGIMIAJ = 0xFE0EC00u;
    static constexpr int kSlot_GODCHGIMIAJ = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFBFBJGPLJO_TypeDefinitionIndex = 88480u;
#pragma pack(push, 1)
class DFBFBJGPLJO : public ::JICKEGCLBMC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE0F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBFBJGPLJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBFBJGPLJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppList<::System::Version*>*, ::Il2CppArray<::Il2CppArray<::System::Int32>*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFE0EB70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppList<::System::Version*>* a1, ::Il2CppArray<::Il2CppArray<::System::Int32>*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBFBJGPLJO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Version*>*, ::Il2CppArray<::Il2CppArray<::System::Int32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBFBJGPLJO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::Il2CppList<::System::Version*>* a1, ::Il2CppArray<::Il2CppArray<::System::Int32>*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GODCHGIMIAJ = ::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GODCHGIMIAJ { static constexpr ::std::uintptr_t rva = 0xFE0EC00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GODCHGIMIAJ"; using Fn = Fn_GODCHGIMIAJ; };
    ::Il2CppArray<::System::Int32>* GODCHGIMIAJ(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBFBJGPLJO_GODCHGIMIAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBFBJGPLJO_GODCHGIMIAJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::System::Int32>* CallVirtual_GODCHGIMIAJ(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFBFBJGPLJO) == 0x28, "DFBFBJGPLJO size mismatch");
UNITYSDK_DIAG_POP
