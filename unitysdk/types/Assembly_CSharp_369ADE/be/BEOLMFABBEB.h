#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define BEOLMFABBEB_CTOR_OFFSET UNITYSDK_OFFSET(0xBF05940)
#define BEOLMFABBEB_DJFIDOBFIGE_OFFSET UNITYSDK_OFFSET(0xBF056A0)
#define BEOLMFABBEB_DJFIDOBFIGE_OFFSET_2 UNITYSDK_OFFSET(0xBF05950)
#define BEOLMFABBEB_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0xBF05B80)

namespace offsets {
struct BEOLMFABBEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71372u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFNBLDFFMCN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF05940u;
    static constexpr ::std::uintptr_t kRva_DJFIDOBFIGE = 0xBF056A0u;
    static constexpr ::std::uintptr_t kRva_DJFIDOBFIGE_2 = 0xBF05950u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0xBF05B80u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEOLMFABBEB_TypeDefinitionIndex = 71372u;
#pragma pack(push, 1)
class BEOLMFABBEB : public ::Il2CppObject {
public:
    ::System::Int32 FFNBLDFFMCN; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF05940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEOLMFABBEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEOLMFABBEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJFIDOBFIGE = ::BEOLMFABBEB* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DJFIDOBFIGE { static constexpr ::std::uintptr_t rva = 0xBF056A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJFIDOBFIGE"; using Fn = Fn_DJFIDOBFIGE; };
    static ::BEOLMFABBEB* DJFIDOBFIGE(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEOLMFABBEB_DJFIDOBFIGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEOLMFABBEB* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEOLMFABBEB_DJFIDOBFIGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DJFIDOBFIGE_2 = ::BEOLMFABBEB* (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_DJFIDOBFIGE_2 { static constexpr ::std::uintptr_t rva = 0xBF05950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJFIDOBFIGE"; using Fn = Fn_DJFIDOBFIGE_2; };
    static ::BEOLMFABBEB* DJFIDOBFIGE_2(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEOLMFABBEB_DJFIDOBFIGE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEOLMFABBEB* (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEOLMFABBEB_DJFIDOBFIGE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0xBF05B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEOLMFABBEB_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEOLMFABBEB_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEOLMFABBEB) == 0x18, "BEOLMFABBEB size mismatch");
static_assert(offsetof(BEOLMFABBEB, FFNBLDFFMCN) == 0x10, "BEOLMFABBEB.FFNBLDFFMCN offset mismatch");
UNITYSDK_DIAG_POP
