#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBNOOOMNDEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBF8BBF0)
#define JBNOOOMNDEJ_GDALGJLMAHG_OFFSET UNITYSDK_OFFSET(0xBF8BA40)

namespace offsets {
struct JBNOOOMNDEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68547u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENFAMOIAMGL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF8BBF0u;
    static constexpr ::std::uintptr_t kRva_GDALGJLMAHG = 0xBF8BA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBNOOOMNDEJ_TypeDefinitionIndex = 68547u;
#pragma pack(push, 1)
class JBNOOOMNDEJ : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightTrait* ENFAMOIAMGL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF8BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBNOOOMNDEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBNOOOMNDEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDALGJLMAHG = ::JBNOOOMNDEJ* (*)(::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_GDALGJLMAHG { static constexpr ::std::uintptr_t rva = 0xBF8BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDALGJLMAHG"; using Fn = Fn_GDALGJLMAHG; };
    static ::JBNOOOMNDEJ* GDALGJLMAHG(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBNOOOMNDEJ_GDALGJLMAHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBNOOOMNDEJ* (*)(::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBNOOOMNDEJ_GDALGJLMAHG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBNOOOMNDEJ) == 0x18, "JBNOOOMNDEJ size mismatch");
static_assert(offsetof(JBNOOOMNDEJ, ENFAMOIAMGL) == 0x10, "JBNOOOMNDEJ.ENFAMOIAMGL offset mismatch");
UNITYSDK_DIAG_POP
