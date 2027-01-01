#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pr/ProjectileParams.h"

#define NGCFJDEBCGH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E96E910)

namespace offsets {
struct NGCFJDEBCGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44572u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJHODPJIFIN = 0x10u;
    static constexpr ::std::size_t kField_IEBGNBBLFMD = 0xA0u;
    static constexpr ::std::size_t kField_KMGIHDHMBJB = 0xA4u;
    static constexpr ::std::size_t kField_HCOFMFKFMDK = 0xA5u;
    static constexpr ::std::size_t kField_OIHCEBCPPMJ = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E96E910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGCFJDEBCGH_TypeDefinitionIndex = 44572u;
#pragma pack(push, 1)
class NGCFJDEBCGH : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::RoadRash::ProjectileParams EJHODPJIFIN; // 0x10
    ::System::Int32 IEBGNBBLFMD; // 0xA0
    ::System::Boolean KMGIHDHMBJB; // 0xA4
    ::System::Boolean HCOFMFKFMDK; // 0xA5
    ::std::uint8_t _pad_0xA6[0x2];
    ::System::Int32 OIHCEBCPPMJ; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E96E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGCFJDEBCGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGCFJDEBCGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGCFJDEBCGH) == 0xB0, "NGCFJDEBCGH size mismatch");
static_assert(offsetof(NGCFJDEBCGH, EJHODPJIFIN) == 0x10, "NGCFJDEBCGH.EJHODPJIFIN offset mismatch");
static_assert(offsetof(NGCFJDEBCGH, IEBGNBBLFMD) == 0xA0, "NGCFJDEBCGH.IEBGNBBLFMD offset mismatch");
static_assert(offsetof(NGCFJDEBCGH, KMGIHDHMBJB) == 0xA4, "NGCFJDEBCGH.KMGIHDHMBJB offset mismatch");
static_assert(offsetof(NGCFJDEBCGH, HCOFMFKFMDK) == 0xA5, "NGCFJDEBCGH.HCOFMFKFMDK offset mismatch");
static_assert(offsetof(NGCFJDEBCGH, OIHCEBCPPMJ) == 0xA8, "NGCFJDEBCGH.OIHCEBCPPMJ offset mismatch");
UNITYSDK_DIAG_POP
