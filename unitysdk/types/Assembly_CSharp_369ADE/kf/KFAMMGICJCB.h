#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFAMMGICJCB_CTOR_OFFSET UNITYSDK_OFFSET(0xC300B20)
#define KFAMMGICJCB_EGKLFHBCGCB_OFFSET UNITYSDK_OFFSET(0xC300980)
#define KFAMMGICJCB_CAPGACHKDIJ_OFFSET UNITYSDK_OFFSET(0xC300990)
#define KFAMMGICJCB_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0xC3009A0)
#define KFAMMGICJCB_AINDLHDPKJI_OFFSET UNITYSDK_OFFSET(0xC300A80)

namespace offsets {
struct KFAMMGICJCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63573u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC300B20u;
    static constexpr ::std::uintptr_t kRva_EGKLFHBCGCB = 0xC300980u;
    static constexpr int kSlot_EGKLFHBCGCB = 5;
    static constexpr ::std::uintptr_t kRva_CAPGACHKDIJ = 0xC300990u;
    static constexpr int kSlot_CAPGACHKDIJ = 6;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0xC3009A0u;
    static constexpr int kSlot_GNADABFLEFM = 4;
    static constexpr ::std::uintptr_t kRva_AINDLHDPKJI = 0xC300A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFAMMGICJCB_TypeDefinitionIndex = 63573u;
#pragma pack(push, 1)
class KFAMMGICJCB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC300B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFAMMGICJCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFAMMGICJCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGKLFHBCGCB = ::RPG::Client::UILayer (*)(void*, const ::MethodInfo*);
    struct Hook_EGKLFHBCGCB { static constexpr ::std::uintptr_t rva = 0xC300980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EGKLFHBCGCB"; using Fn = Fn_EGKLFHBCGCB; };
    ::RPG::Client::UILayer EGKLFHBCGCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFAMMGICJCB_EGKLFHBCGCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UILayer (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFAMMGICJCB_EGKLFHBCGCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::UILayer CallVirtual_EGKLFHBCGCB() {
        return ::unitysdk::invoke_virtual<::RPG::Client::UILayer>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CAPGACHKDIJ = ::RPG::CustomRP::FrameCapture__CaptureType (*)(void*, const ::MethodInfo*);
    struct Hook_CAPGACHKDIJ { static constexpr ::std::uintptr_t rva = 0xC300990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CAPGACHKDIJ"; using Fn = Fn_CAPGACHKDIJ; };
    ::RPG::CustomRP::FrameCapture__CaptureType CAPGACHKDIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFAMMGICJCB_CAPGACHKDIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::FrameCapture__CaptureType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFAMMGICJCB_CAPGACHKDIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::CustomRP::FrameCapture__CaptureType CallVirtual_CAPGACHKDIJ() {
        return ::unitysdk::invoke_virtual<::RPG::CustomRP::FrameCapture__CaptureType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(void*, ::FFIOPGBDLCA*, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0xC3009A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    ::System::Boolean GNADABFLEFM(::FFIOPGBDLCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFAMMGICJCB_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FFIOPGBDLCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFAMMGICJCB_GNADABFLEFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNADABFLEFM(::FFIOPGBDLCA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AINDLHDPKJI = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AINDLHDPKJI { static constexpr ::std::uintptr_t rva = 0xC300A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AINDLHDPKJI"; using Fn = Fn_AINDLHDPKJI; };
    static ::System::Boolean AINDLHDPKJI(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFAMMGICJCB_AINDLHDPKJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFAMMGICJCB_AINDLHDPKJI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFAMMGICJCB) == 0x10, "KFAMMGICJCB size mismatch");
UNITYSDK_DIAG_POP
