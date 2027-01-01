#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFMJONKENEM_CTOR_OFFSET UNITYSDK_OFFSET(0xFE27E90)
#define DFMJONKENEM_FNCNMCEOALF_OFFSET UNITYSDK_OFFSET(0xFE27AB0)
#define DFMJONKENEM_GGLPLMALONK_OFFSET UNITYSDK_OFFSET(0xFE27E20)

namespace offsets {
struct DFMJONKENEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70655u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE27E90u;
    static constexpr ::std::uintptr_t kRva_FNCNMCEOALF = 0xFE27AB0u;
    static constexpr ::std::uintptr_t kRva_GGLPLMALONK = 0xFE27E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFMJONKENEM_TypeDefinitionIndex = 70655u;
#pragma pack(push, 1)
class DFMJONKENEM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE27E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMJONKENEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMJONKENEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNCNMCEOALF = ::RPG::Client::RogueTournBuildRefHttpDataItem* (*)(void*, ::GKLHNHFCDBL__GECEPDCMFFO*, const ::MethodInfo*);
    struct Hook_FNCNMCEOALF { static constexpr ::std::uintptr_t rva = 0xFE27AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCNMCEOALF"; using Fn = Fn_FNCNMCEOALF; };
    ::RPG::Client::RogueTournBuildRefHttpDataItem* FNCNMCEOALF(::GKLHNHFCDBL__GECEPDCMFFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMJONKENEM_FNCNMCEOALF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefHttpDataItem* (*)(void*, ::GKLHNHFCDBL__GECEPDCMFFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMJONKENEM_FNCNMCEOALF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGLPLMALONK = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GGLPLMALONK { static constexpr ::std::uintptr_t rva = 0xFE27E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGLPLMALONK"; using Fn = Fn_GGLPLMALONK; };
    ::System::Void GGLPLMALONK(::System::UInt32 a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMJONKENEM_GGLPLMALONK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMJONKENEM_GGLPLMALONK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFMJONKENEM) == 0x10, "DFMJONKENEM size mismatch");
UNITYSDK_DIAG_POP
