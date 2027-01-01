#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHMLBEJKFDE_CMACEHOJOCH_CTOR_OFFSET UNITYSDK_OFFSET(0xC986090)

namespace offsets {
struct MHMLBEJKFDE__CMACEHOJOCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72582u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLNAPDCODIB = 0x10u;
    static constexpr ::std::size_t kField_GOKEDCLBHIJ = 0x18u;
    static constexpr ::std::size_t kField_AKNFCDPDNFF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC986090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHMLBEJKFDE__CMACEHOJOCH_TypeDefinitionIndex = 72582u;
#pragma pack(push, 1)
class MHMLBEJKFDE__CMACEHOJOCH : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::EmotionData*>* PLNAPDCODIB; // 0x10
    ::RPG::Client::AvatarEmotionClipConfig* GOKEDCLBHIJ; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::EmotionID, ::RPG::Client::EmotionData*>* AKNFCDPDNFF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC986090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHMLBEJKFDE_CMACEHOJOCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHMLBEJKFDE_CMACEHOJOCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHMLBEJKFDE__CMACEHOJOCH) == 0x28, "MHMLBEJKFDE__CMACEHOJOCH size mismatch");
static_assert(offsetof(MHMLBEJKFDE__CMACEHOJOCH, PLNAPDCODIB) == 0x10, "MHMLBEJKFDE__CMACEHOJOCH.PLNAPDCODIB offset mismatch");
static_assert(offsetof(MHMLBEJKFDE__CMACEHOJOCH, GOKEDCLBHIJ) == 0x18, "MHMLBEJKFDE__CMACEHOJOCH.GOKEDCLBHIJ offset mismatch");
static_assert(offsetof(MHMLBEJKFDE__CMACEHOJOCH, AKNFCDPDNFF) == 0x20, "MHMLBEJKFDE__CMACEHOJOCH.AKNFCDPDNFF offset mismatch");
UNITYSDK_DIAG_POP
