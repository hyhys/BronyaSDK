#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECMDJLGJFHH_CTOR_OFFSET UNITYSDK_OFFSET(0x152322A0)
#define ECMDJLGJFHH_ACFJNEJBANA_OFFSET UNITYSDK_OFFSET(0x15232150)

namespace offsets {
struct ECMDJLGJFHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72580u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x152322A0u;
    static constexpr ::std::uintptr_t kRva_ACFJNEJBANA = 0x15232150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECMDJLGJFHH_TypeDefinitionIndex = 72580u;
#pragma pack(push, 1)
class ECMDJLGJFHH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x152322A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECMDJLGJFHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECMDJLGJFHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACFJNEJBANA = ::RPG::Client::EmotionData* (*)(void*, ::RPG::GameCore::EmotionID, ::System::String*, const ::MethodInfo*);
    struct Hook_ACFJNEJBANA { static constexpr ::std::uintptr_t rva = 0x15232150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACFJNEJBANA"; using Fn = Fn_ACFJNEJBANA; };
    ::RPG::Client::EmotionData* ACFJNEJBANA(::RPG::GameCore::EmotionID a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECMDJLGJFHH_ACFJNEJBANA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EmotionData* (*)(void*, ::RPG::GameCore::EmotionID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECMDJLGJFHH_ACFJNEJBANA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECMDJLGJFHH) == 0x10, "ECMDJLGJFHH size mismatch");
UNITYSDK_DIAG_POP
