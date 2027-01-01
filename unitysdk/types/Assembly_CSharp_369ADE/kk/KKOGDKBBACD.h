#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKOGDKBBACD_CTOR_OFFSET UNITYSDK_OFFSET(0xC420A40)
#define KKOGDKBBACD_PBLOPPPDMEB_OFFSET UNITYSDK_OFFSET(0xC420AC0)
#define KKOGDKBBACD_KNJLMMPFGGM_OFFSET UNITYSDK_OFFSET(0xC420CA0)
#define KKOGDKBBACD_NOEEICNPCON_OFFSET UNITYSDK_OFFSET(0xC420B40)

namespace offsets {
struct KKOGDKBBACD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82590u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGODJCCEJBB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC420A40u;
    static constexpr ::std::uintptr_t kRva_PBLOPPPDMEB = 0xC420AC0u;
    static constexpr ::std::uintptr_t kRva_KNJLMMPFGGM = 0xC420CA0u;
    static constexpr ::std::uintptr_t kRva_NOEEICNPCON = 0xC420B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKOGDKBBACD_TypeDefinitionIndex = 82590u;
#pragma pack(push, 1)
class KKOGDKBBACD : public ::Il2CppObject {
public:
    ::GHCELHFHJPH* BGODJCCEJBB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GHCELHFHJPH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC420A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GHCELHFHJPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOGDKBBACD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHCELHFHJPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOGDKBBACD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBLOPPPDMEB = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*);
    struct Hook_PBLOPPPDMEB { static constexpr ::std::uintptr_t rva = 0xC420AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLOPPPDMEB"; using Fn = Fn_PBLOPPPDMEB; };
    ::System::Boolean PBLOPPPDMEB(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingTag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOGDKBBACD_PBLOPPPDMEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOGDKBBACD_PBLOPPPDMEB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNJLMMPFGGM = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*);
    struct Hook_KNJLMMPFGGM { static constexpr ::std::uintptr_t rva = 0xC420CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNJLMMPFGGM"; using Fn = Fn_KNJLMMPFGGM; };
    ::System::Boolean KNJLMMPFGGM(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingTag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOGDKBBACD_KNJLMMPFGGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOGDKBBACD_KNJLMMPFGGM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NOEEICNPCON = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag*, const ::MethodInfo*);
    struct Hook_NOEEICNPCON { static constexpr ::std::uintptr_t rva = 0xC420B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOEEICNPCON"; using Fn = Fn_NOEEICNPCON; };
    ::System::Boolean NOEEICNPCON(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingTag a2, ::RPG::GameCore::BangbooVsChenlingTag* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOGDKBBACD_NOEEICNPCON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOGDKBBACD_NOEEICNPCON_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKOGDKBBACD) == 0x18, "KKOGDKBBACD size mismatch");
static_assert(offsetof(KKOGDKBBACD, BGODJCCEJBB) == 0x10, "KKOGDKBBACD.BGODJCCEJBB offset mismatch");
UNITYSDK_DIAG_POP
