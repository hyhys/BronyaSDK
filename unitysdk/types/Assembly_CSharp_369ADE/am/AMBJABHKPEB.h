#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMBJABHKPEB_CTOR_OFFSET UNITYSDK_OFFSET(0x17090D60)
#define AMBJABHKPEB_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17090D40)
#define AMBJABHKPEB_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17090D50)
#define AMBJABHKPEB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17090E40)
#define AMBJABHKPEB_EFBJHGDLIDD_OFFSET UNITYSDK_OFFSET(0x17091090)
#define AMBJABHKPEB_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x17091380)
#define AMBJABHKPEB_KPMCKFDMANI_OFFSET UNITYSDK_OFFSET(0x170913F0)

namespace offsets {
struct AMBJABHKPEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76092u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABCJACPIIGJ = 0x10u;
    static constexpr ::std::size_t kField_DOOKGCECNPB = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_Current_k_u_BackingField = 0x2A820u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17090D60u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x17090D40u;
    static constexpr ::std::uintptr_t kRva_set_Current = 0x17090D50u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17090E40u;
    static constexpr ::std::uintptr_t kRva_EFBJHGDLIDD = 0x17091090u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x17091380u;
    static constexpr ::std::uintptr_t kRva_KPMCKFDMANI = 0x170913F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMBJABHKPEB_TypeDefinitionIndex = 76092u;
#pragma pack(push, 1)
class AMBJABHKPEB : public ::Il2CppObject {
public:
    ::UnityEngine::RenderTexture* ABCJACPIIGJ; // 0x10
    ::System::Int32 DOOKGCECNPB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AMBJABHKPEB** StaticGet_m_Current_k_u_BackingField() noexcept {
        return reinterpret_cast<::AMBJABHKPEB**>(::Il2CppClass::GetStaticFieldFromIndex(AMBJABHKPEB_TypeDefinitionIndex, 0x2A820u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17090D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBJABHKPEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBJABHKPEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Current = ::AMBJABHKPEB* (*)(const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x17090D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    static ::AMBJABHKPEB* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBJABHKPEB_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMBJABHKPEB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBJABHKPEB_GET_CURRENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Current = ::System::Void (*)(::AMBJABHKPEB*, const ::MethodInfo*);
    struct Hook_set_Current { static constexpr ::std::uintptr_t rva = 0x17090D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Current"; using Fn = Fn_set_Current; };
    static ::System::Void set_Current(::AMBJABHKPEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBJABHKPEB_SET_CURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AMBJABHKPEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBJABHKPEB_SET_CURRENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::UnityEngine::RenderTexture* (*)(::System::Single, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17090E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::UnityEngine::RenderTexture* KPJGDHLENIP(::System::Single a1, ::RPG::CustomRP::FrameCapture__CaptureType a2, ::RPG::CustomRP::FrameCapture__CaptureFeature a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBJABHKPEB_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::System::Single, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBJABHKPEB_KPJGDHLENIP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EFBJHGDLIDD = ::System::Void (*)(::UnityEngine::RenderTexture*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*);
    struct Hook_EFBJHGDLIDD { static constexpr ::std::uintptr_t rva = 0x17091090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBJHGDLIDD"; using Fn = Fn_EFBJHGDLIDD; };
    static ::System::Void EFBJHGDLIDD(::UnityEngine::RenderTexture* a1, ::RPG::CustomRP::FrameCapture__CaptureType a2, ::RPG::CustomRP::FrameCapture__CaptureFeature a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBJABHKPEB_EFBJHGDLIDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBJABHKPEB_EFBJHGDLIDD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x17091380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBJABHKPEB_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBJABHKPEB_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPMCKFDMANI = ::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_KPMCKFDMANI { static constexpr ::std::uintptr_t rva = 0x170913F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPMCKFDMANI"; using Fn = Fn_KPMCKFDMANI; };
    ::UnityEngine::RenderTexture* KPMCKFDMANI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBJABHKPEB_KPMCKFDMANI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBJABHKPEB_KPMCKFDMANI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMBJABHKPEB) == 0x20, "AMBJABHKPEB size mismatch");
static_assert(offsetof(AMBJABHKPEB, ABCJACPIIGJ) == 0x10, "AMBJABHKPEB.ABCJACPIIGJ offset mismatch");
static_assert(offsetof(AMBJABHKPEB, DOOKGCECNPB) == 0x18, "AMBJABHKPEB.DOOKGCECNPB offset mismatch");
UNITYSDK_DIAG_POP
