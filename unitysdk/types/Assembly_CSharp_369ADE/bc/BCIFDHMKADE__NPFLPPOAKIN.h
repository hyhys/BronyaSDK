#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCIFDHMKADE__MOLGFOGEGHP.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define BCIFDHMKADE_NPFLPPOAKIN_CTOR_OFFSET UNITYSDK_OFFSET(0xBB09F50)
#define BCIFDHMKADE_NPFLPPOAKIN_OBKNANIDMKH_OFFSET UNITYSDK_OFFSET(0xBB0AC40)
#define BCIFDHMKADE_NPFLPPOAKIN_KLFECPACMFD_OFFSET UNITYSDK_OFFSET(0xBB0B280)

namespace offsets {
struct BCIFDHMKADE__NPFLPPOAKIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83280u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB09F50u;
    static constexpr ::std::uintptr_t kRva_OBKNANIDMKH = 0xBB0AC40u;
    static constexpr int kSlot_OBKNANIDMKH = 10;
    static constexpr ::std::uintptr_t kRva_KLFECPACMFD = 0xBB0B280u;
    static constexpr int kSlot_KLFECPACMFD = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCIFDHMKADE__NPFLPPOAKIN_TypeDefinitionIndex = 83280u;
#pragma pack(push, 1)
class BCIFDHMKADE__NPFLPPOAKIN : public ::BCIFDHMKADE__MOLGFOGEGHP {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BCIFDHMKADE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB09F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BCIFDHMKADE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_NPFLPPOAKIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCIFDHMKADE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_NPFLPPOAKIN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBKNANIDMKH = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OBKNANIDMKH { static constexpr ::std::uintptr_t rva = 0xBB0AC40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OBKNANIDMKH"; using Fn = Fn_OBKNANIDMKH; };
    ::System::Void OBKNANIDMKH(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_NPFLPPOAKIN_OBKNANIDMKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_NPFLPPOAKIN_OBKNANIDMKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OBKNANIDMKH(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_KLFECPACMFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLFECPACMFD { static constexpr ::std::uintptr_t rva = 0xBB0B280u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KLFECPACMFD"; using Fn = Fn_KLFECPACMFD; };
    ::System::Void KLFECPACMFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_NPFLPPOAKIN_KLFECPACMFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_NPFLPPOAKIN_KLFECPACMFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KLFECPACMFD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCIFDHMKADE__NPFLPPOAKIN) == 0x20, "BCIFDHMKADE__NPFLPPOAKIN size mismatch");
UNITYSDK_DIAG_POP
