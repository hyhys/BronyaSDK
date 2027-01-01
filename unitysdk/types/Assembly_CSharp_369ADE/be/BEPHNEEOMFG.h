#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEPHNEEOMFG_CTOR_OFFSET UNITYSDK_OFFSET(0xBF06960)
#define BEPHNEEOMFG_IGAHPDCHJLI_OFFSET UNITYSDK_OFFSET(0xBF06980)
#define BEPHNEEOMFG_ACADECJNEBL_OFFSET UNITYSDK_OFFSET(0xBF069C0)

namespace offsets {
struct BEPHNEEOMFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63860u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF06960u;
    static constexpr ::std::uintptr_t kRva_IGAHPDCHJLI = 0xBF06980u;
    static constexpr ::std::uintptr_t kRva_ACADECJNEBL = 0xBF069C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEPHNEEOMFG_TypeDefinitionIndex = 63860u;
#pragma pack(push, 1)
class BEPHNEEOMFG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoJoyStickProvider*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF06960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoJoyStickProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEPHNEEOMFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoJoyStickProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEPHNEEOMFG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGAHPDCHJLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGAHPDCHJLI { static constexpr ::std::uintptr_t rva = 0xBF06980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGAHPDCHJLI"; using Fn = Fn_IGAHPDCHJLI; };
    ::System::Void IGAHPDCHJLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEPHNEEOMFG_IGAHPDCHJLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEPHNEEOMFG_IGAHPDCHJLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACADECJNEBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACADECJNEBL { static constexpr ::std::uintptr_t rva = 0xBF069C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACADECJNEBL"; using Fn = Fn_ACADECJNEBL; };
    ::System::Void ACADECJNEBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEPHNEEOMFG_ACADECJNEBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEPHNEEOMFG_ACADECJNEBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
