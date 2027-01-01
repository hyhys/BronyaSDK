#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/in/IngredientType.h"

#define BGFFJHNFLGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC21D050)

namespace offsets {
struct BGFFJHNFLGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81416u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC21D050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGFFJHNFLGJ_TypeDefinitionIndex = 81416u;
#pragma pack(push, 1)
class BGFFJHNFLGJ : public ::Il2CppObject {
public:
    ::System::String* BDACPPLKLGL; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::RPG::Client::LittleGame::ComicDessert::IngredientType GMPGDEINODK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC21D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFFJHNFLGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFFJHNFLGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGFFJHNFLGJ) == 0x20, "BGFFJHNFLGJ size mismatch");
static_assert(offsetof(BGFFJHNFLGJ, BDACPPLKLGL) == 0x10, "BGFFJHNFLGJ.BDACPPLKLGL offset mismatch");
static_assert(offsetof(BGFFJHNFLGJ, PHFMCACHFIJ) == 0x18, "BGFFJHNFLGJ.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(BGFFJHNFLGJ, GMPGDEINODK) == 0x1C, "BGFFJHNFLGJ.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
