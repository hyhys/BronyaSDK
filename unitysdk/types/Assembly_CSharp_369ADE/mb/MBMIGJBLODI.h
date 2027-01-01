#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ln/LNDHLHALKAK.h"

#define MBMIGJBLODI_CTOR_OFFSET UNITYSDK_OFFSET(0xC8961B0)
#define MBMIGJBLODI_PFEKEEJINJD_OFFSET UNITYSDK_OFFSET(0xC8961D0)
#define MBMIGJBLODI_JOLDEBJNCLL_OFFSET UNITYSDK_OFFSET(0xC8963E0)
#define MBMIGJBLODI_AEFLAAPAGEN_OFFSET UNITYSDK_OFFSET(0xC896380)

namespace offsets {
struct MBMIGJBLODI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62498u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEMPGLFOLMC = 0x30u;
    static constexpr ::std::size_t kField_KKJNEDNFEKI = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8961B0u;
    static constexpr ::std::uintptr_t kRva_PFEKEEJINJD = 0xC8961D0u;
    static constexpr int kSlot_PFEKEEJINJD = 4;
    static constexpr ::std::uintptr_t kRva_JOLDEBJNCLL = 0xC8963E0u;
    static constexpr int kSlot_JOLDEBJNCLL = 5;
    static constexpr ::std::uintptr_t kRva_AEFLAAPAGEN = 0xC896380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBMIGJBLODI_TypeDefinitionIndex = 62498u;
#pragma pack(push, 1)
class MBMIGJBLODI : public ::LNDHLHALKAK {
public:
    ::System::Single AEMPGLFOLMC; // 0x30
    ::System::Single KKJNEDNFEKI; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8961B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMIGJBLODI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMIGJBLODI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PFEKEEJINJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFEKEEJINJD { static constexpr ::std::uintptr_t rva = 0xC8961D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PFEKEEJINJD"; using Fn = Fn_PFEKEEJINJD; };
    ::System::Void PFEKEEJINJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMIGJBLODI_PFEKEEJINJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMIGJBLODI_PFEKEEJINJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PFEKEEJINJD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JOLDEBJNCLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOLDEBJNCLL { static constexpr ::std::uintptr_t rva = 0xC8963E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JOLDEBJNCLL"; using Fn = Fn_JOLDEBJNCLL; };
    ::System::Void JOLDEBJNCLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMIGJBLODI_JOLDEBJNCLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMIGJBLODI_JOLDEBJNCLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JOLDEBJNCLL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AEFLAAPAGEN = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_AEFLAAPAGEN { static constexpr ::std::uintptr_t rva = 0xC896380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEFLAAPAGEN"; using Fn = Fn_AEFLAAPAGEN; };
    static ::System::Boolean AEFLAAPAGEN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMIGJBLODI_AEFLAAPAGEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMIGJBLODI_AEFLAAPAGEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBMIGJBLODI) == 0x38, "MBMIGJBLODI size mismatch");
static_assert(offsetof(MBMIGJBLODI, AEMPGLFOLMC) == 0x30, "MBMIGJBLODI.AEMPGLFOLMC offset mismatch");
static_assert(offsetof(MBMIGJBLODI, KKJNEDNFEKI) == 0x34, "MBMIGJBLODI.KKJNEDNFEKI offset mismatch");
UNITYSDK_DIAG_POP
