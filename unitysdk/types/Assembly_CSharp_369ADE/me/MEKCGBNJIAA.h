#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEKCGBNJIAA_CTOR_OFFSET UNITYSDK_OFFSET(0xC911030)
#define MEKCGBNJIAA_EGKLFHBCGCB_OFFSET UNITYSDK_OFFSET(0xC910F80)
#define MEKCGBNJIAA_CAPGACHKDIJ_OFFSET UNITYSDK_OFFSET(0xC910F90)
#define MEKCGBNJIAA_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0xC910FA0)

namespace offsets {
struct MEKCGBNJIAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63574u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC911030u;
    static constexpr ::std::uintptr_t kRva_EGKLFHBCGCB = 0xC910F80u;
    static constexpr int kSlot_EGKLFHBCGCB = 5;
    static constexpr ::std::uintptr_t kRva_CAPGACHKDIJ = 0xC910F90u;
    static constexpr int kSlot_CAPGACHKDIJ = 6;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0xC910FA0u;
    static constexpr int kSlot_GNADABFLEFM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEKCGBNJIAA_TypeDefinitionIndex = 63574u;
#pragma pack(push, 1)
class MEKCGBNJIAA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC911030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKCGBNJIAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKCGBNJIAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGKLFHBCGCB = ::RPG::Client::UILayer (*)(void*, const ::MethodInfo*);
    struct Hook_EGKLFHBCGCB { static constexpr ::std::uintptr_t rva = 0xC910F80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EGKLFHBCGCB"; using Fn = Fn_EGKLFHBCGCB; };
    ::RPG::Client::UILayer EGKLFHBCGCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKCGBNJIAA_EGKLFHBCGCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UILayer (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKCGBNJIAA_EGKLFHBCGCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::UILayer CallVirtual_EGKLFHBCGCB() {
        return ::unitysdk::invoke_virtual<::RPG::Client::UILayer>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CAPGACHKDIJ = ::RPG::CustomRP::FrameCapture__CaptureType (*)(void*, const ::MethodInfo*);
    struct Hook_CAPGACHKDIJ { static constexpr ::std::uintptr_t rva = 0xC910F90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CAPGACHKDIJ"; using Fn = Fn_CAPGACHKDIJ; };
    ::RPG::CustomRP::FrameCapture__CaptureType CAPGACHKDIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKCGBNJIAA_CAPGACHKDIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::FrameCapture__CaptureType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKCGBNJIAA_CAPGACHKDIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::CustomRP::FrameCapture__CaptureType CallVirtual_CAPGACHKDIJ() {
        return ::unitysdk::invoke_virtual<::RPG::CustomRP::FrameCapture__CaptureType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(void*, ::FFIOPGBDLCA*, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0xC910FA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    ::System::Boolean GNADABFLEFM(::FFIOPGBDLCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKCGBNJIAA_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FFIOPGBDLCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKCGBNJIAA_GNADABFLEFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNADABFLEFM(::FFIOPGBDLCA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEKCGBNJIAA) == 0x10, "MEKCGBNJIAA size mismatch");
UNITYSDK_DIAG_POP
