#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDPNKGJPIPK_CTOR_OFFSET UNITYSDK_OFFSET(0xBED9AD0)
#define BDPNKGJPIPK_JEKDFLAMJON_OFFSET UNITYSDK_OFFSET(0xBED9B10)
#define BDPNKGJPIPK_DCPBLIOJPLK_OFFSET UNITYSDK_OFFSET(0xBED9B50)
#define BDPNKGJPIPK_ADFFOCBJIII_OFFSET UNITYSDK_OFFSET(0xBED9BF0)
#define BDPNKGJPIPK_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0xBED9E90)

namespace offsets {
struct BDPNKGJPIPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87710u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENCFBDENEIG = 0x10u;
    static constexpr ::std::size_t kField_IMLJBOJOIPP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBED9AD0u;
    static constexpr ::std::uintptr_t kRva_JEKDFLAMJON = 0xBED9B10u;
    static constexpr ::std::uintptr_t kRva_DCPBLIOJPLK = 0xBED9B50u;
    static constexpr ::std::uintptr_t kRva_ADFFOCBJIII = 0xBED9BF0u;
    static constexpr ::std::uintptr_t kRva_ICKFDCLGKBM = 0xBED9E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDPNKGJPIPK_TypeDefinitionIndex = 87710u;
#pragma pack(push, 1)
class BDPNKGJPIPK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::EOKKIKPGOOF*>* ENCFBDENEIG; // 0x10
    ::Il2CppList<::JPMBBGHLKGK*>* IMLJBOJOIPP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJGOCANIOBO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBED9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJGOCANIOBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPNKGJPIPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJGOCANIOBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPNKGJPIPK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEKDFLAMJON = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JEKDFLAMJON { static constexpr ::std::uintptr_t rva = 0xBED9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEKDFLAMJON"; using Fn = Fn_JEKDFLAMJON; };
    ::Il2CppObject* JEKDFLAMJON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPNKGJPIPK_JEKDFLAMJON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPNKGJPIPK_JEKDFLAMJON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCPBLIOJPLK = ::System::Boolean (*)(void*, ::System::UInt32, ::EOKKIKPGOOF**, const ::MethodInfo*);
    struct Hook_DCPBLIOJPLK { static constexpr ::std::uintptr_t rva = 0xBED9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCPBLIOJPLK"; using Fn = Fn_DCPBLIOJPLK; };
    ::System::Boolean DCPBLIOJPLK(::System::UInt32 a1, ::EOKKIKPGOOF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPNKGJPIPK_DCPBLIOJPLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::EOKKIKPGOOF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPNKGJPIPK_DCPBLIOJPLK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ADFFOCBJIII = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ADFFOCBJIII { static constexpr ::std::uintptr_t rva = 0xBED9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADFFOCBJIII"; using Fn = Fn_ADFFOCBJIII; };
    ::System::Void ADFFOCBJIII(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPNKGJPIPK_ADFFOCBJIII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPNKGJPIPK_ADFFOCBJIII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICKFDCLGKBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICKFDCLGKBM { static constexpr ::std::uintptr_t rva = 0xBED9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICKFDCLGKBM"; using Fn = Fn_ICKFDCLGKBM; };
    ::System::Void ICKFDCLGKBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPNKGJPIPK_ICKFDCLGKBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPNKGJPIPK_ICKFDCLGKBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDPNKGJPIPK) == 0x20, "BDPNKGJPIPK size mismatch");
static_assert(offsetof(BDPNKGJPIPK, ENCFBDENEIG) == 0x10, "BDPNKGJPIPK.ENCFBDENEIG offset mismatch");
static_assert(offsetof(BDPNKGJPIPK, IMLJBOJOIPP) == 0x18, "BDPNKGJPIPK.IMLJBOJOIPP offset mismatch");
UNITYSDK_DIAG_POP
