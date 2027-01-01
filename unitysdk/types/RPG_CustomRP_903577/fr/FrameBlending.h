#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_FRAMEBLENDING_STARTBLENDING_OFFSET UNITYSDK_OFFSET(0x1EC3F6F0)
#define RPG_CUSTOMRP_FRAMEBLENDING_ENDBLENDING_OFFSET UNITYSDK_OFFSET(0x1EC3F740)

namespace RPG::CustomRP {
namespace offsets {
struct FrameBlending_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39195u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Op = 0x2400u;
    static constexpr ::std::uintptr_t kRva_StartBlending = 0x1EC3F6F0u;
    static constexpr ::std::uintptr_t kRva_EndBlending = 0x1EC3F740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FrameBlending_TypeDefinitionIndex = 39195u;
#pragma pack(push, 1)
class FrameBlending : public ::Il2CppObject {
public:
    using IFrameBlendingEndOP = ::RPG::CustomRP::FrameBlending__IFrameBlendingEndOP;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::CustomRP::FrameBlending__IFrameBlendingEndOP** StaticGet_m_Op() noexcept {
        return reinterpret_cast<::RPG::CustomRP::FrameBlending__IFrameBlendingEndOP**>(::Il2CppClass::GetStaticFieldFromIndex(FrameBlending_TypeDefinitionIndex, 0x2400u));
    }
    using Fn_StartBlending = ::System::Void (*)(::UnityEngine::RenderTexture*, ::System::Single, ::System::Single, ::RPG::CustomRP::FrameBlending__IFrameBlendingEndOP*, const ::MethodInfo*);
    struct Hook_StartBlending { static constexpr ::std::uintptr_t rva = 0x1EC3F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartBlending"; using Fn = Fn_StartBlending; };
    static ::System::Void StartBlending(::UnityEngine::RenderTexture* a1, ::System::Single a2, ::System::Single a3, ::RPG::CustomRP::FrameBlending__IFrameBlendingEndOP* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEBLENDING_STARTBLENDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, ::System::Single, ::System::Single, ::RPG::CustomRP::FrameBlending__IFrameBlendingEndOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEBLENDING_STARTBLENDING_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EndBlending = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndBlending { static constexpr ::std::uintptr_t rva = 0x1EC3F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndBlending"; using Fn = Fn_EndBlending; };
    static ::System::Void EndBlending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEBLENDING_ENDBLENDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEBLENDING_ENDBLENDING_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FrameBlending) == 0x10, "FrameBlending size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
