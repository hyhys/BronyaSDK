#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEXTICONS_KMPBAAJEKPL_CTOR_OFFSET UNITYSDK_OFFSET(0xF6B5C80)
#define RPG_CLIENT_TEXTICONS_KMPBAAJEKPL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xF6B1F20)

namespace RPG::Client {
namespace offsets {
struct TextIcons__KMPBAAJEKPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75980u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKIJEJKCHKP = 0x10u;
    static constexpr ::std::size_t kField_ONEFCLJPGLE = 0x18u;
    static constexpr ::std::size_t kField_FGAFLJPGCNH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6B5C80u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xF6B1F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextIcons__KMPBAAJEKPL_TypeDefinitionIndex = 75980u;
#pragma pack(push, 1)
class TextIcons__KMPBAAJEKPL : public ::Il2CppObject {
public:
    ::UnityEngine::Texture* JKIJEJKCHKP; // 0x10
    ::UnityEngine::CanvasRenderer* ONEFCLJPGLE; // 0x18
    ::System::Int32 FGAFLJPGCNH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6B5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::System::Int32 a2, ::UnityEngine::Texture* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_KMPBAAJEKPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_KMPBAAJEKPL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xF6B1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_KMPBAAJEKPL_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_KMPBAAJEKPL_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextIcons__KMPBAAJEKPL) == 0x28, "TextIcons__KMPBAAJEKPL size mismatch");
static_assert(offsetof(TextIcons__KMPBAAJEKPL, JKIJEJKCHKP) == 0x10, "TextIcons__KMPBAAJEKPL.JKIJEJKCHKP offset mismatch");
static_assert(offsetof(TextIcons__KMPBAAJEKPL, ONEFCLJPGLE) == 0x18, "TextIcons__KMPBAAJEKPL.ONEFCLJPGLE offset mismatch");
static_assert(offsetof(TextIcons__KMPBAAJEKPL, FGAFLJPGCNH) == 0x20, "TextIcons__KMPBAAJEKPL.FGAFLJPGCNH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
