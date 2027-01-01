#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMICDIBCDJJ_IEHFBLFGNNA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC791570)

namespace offsets {
struct LMICDIBCDJJ__IEHFBLFGNNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77068u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PONILDOBJGI = 0x15E90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC791570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMICDIBCDJJ__IEHFBLFGNNA_TypeDefinitionIndex = 77068u;
#pragma pack(push, 1)
class LMICDIBCDJJ__IEHFBLFGNNA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::ShaderKeyword* StaticGet_PONILDOBJGI() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::ShaderKeyword*>(::Il2CppClass::GetStaticFieldFromIndex(LMICDIBCDJJ__IEHFBLFGNNA_TypeDefinitionIndex, 0x15E90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC791570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMICDIBCDJJ_IEHFBLFGNNA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMICDIBCDJJ_IEHFBLFGNNA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMICDIBCDJJ__IEHFBLFGNNA) == 0x10, "LMICDIBCDJJ__IEHFBLFGNNA size mismatch");
UNITYSDK_DIAG_POP
