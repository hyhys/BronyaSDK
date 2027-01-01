#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEGGBMGKNGC_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE561E0)
#define GEGGBMGKNGC_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x1FE49550)
#define GEGGBMGKNGC_GBJNJBKJJLA_OFFSET UNITYSDK_OFFSET(0x1FE54E40)
#define GEGGBMGKNGC_GHPNJOFKEOM_OFFSET UNITYSDK_OFFSET(0x1FE49620)

namespace offsets {
struct GEGGBMGKNGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45757u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMKEOAAMKOH = 0x10u;
    static constexpr ::std::size_t kField_OPKAFIEEJCK = 0x18u;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x37310u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE561E0u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0x1FE49550u;
    static constexpr ::std::uintptr_t kRva_GBJNJBKJJLA = 0x1FE54E40u;
    static constexpr ::std::uintptr_t kRva_GHPNJOFKEOM = 0x1FE49620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEGGBMGKNGC_TypeDefinitionIndex = 45757u;
#pragma pack(push, 1)
class GEGGBMGKNGC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt16, ::Il2CppObject*>* EMKEOAAMKOH; // 0x10
    ::Il2CppObject* OPKAFIEEJCK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GEGGBMGKNGC** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::GEGGBMGKNGC**>(::Il2CppClass::GetStaticFieldFromIndex(GEGGBMGKNGC_TypeDefinitionIndex, 0x37310u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE561E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGGBMGKNGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGGBMGKNGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::GEGGBMGKNGC* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0x1FE49550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::GEGGBMGKNGC* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGGBMGKNGC_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEGGBMGKNGC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGGBMGKNGC_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GBJNJBKJJLA = ::RPG::Client::NetPacket* (*)(void*, const ::MethodInfo*);
    struct Hook_GBJNJBKJJLA { static constexpr ::std::uintptr_t rva = 0x1FE54E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBJNJBKJJLA"; using Fn = Fn_GBJNJBKJJLA; };
    ::RPG::Client::NetPacket* GBJNJBKJJLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGGBMGKNGC_GBJNJBKJJLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NetPacket* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGGBMGKNGC_GBJNJBKJJLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHPNJOFKEOM = ::System::Void (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*);
    struct Hook_GHPNJOFKEOM { static constexpr ::std::uintptr_t rva = 0x1FE49620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHPNJOFKEOM"; using Fn = Fn_GHPNJOFKEOM; };
    ::System::Void GHPNJOFKEOM(::RPG::Client::NetPacket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGGBMGKNGC_GHPNJOFKEOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGGBMGKNGC_GHPNJOFKEOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEGGBMGKNGC) == 0x20, "GEGGBMGKNGC size mismatch");
static_assert(offsetof(GEGGBMGKNGC, EMKEOAAMKOH) == 0x10, "GEGGBMGKNGC.EMKEOAAMKOH offset mismatch");
static_assert(offsetof(GEGGBMGKNGC, OPKAFIEEJCK) == 0x18, "GEGGBMGKNGC.OPKAFIEEJCK offset mismatch");
UNITYSDK_DIAG_POP
