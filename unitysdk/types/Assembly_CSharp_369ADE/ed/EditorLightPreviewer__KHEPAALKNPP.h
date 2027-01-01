#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDITORLIGHTPREVIEWER_KHEPAALKNPP_CTOR_OFFSET UNITYSDK_OFFSET(0x16FCC920)

namespace offsets {
struct EditorLightPreviewer__KHEPAALKNPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49218u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PANGKOPAOML = 0x10u;
    static constexpr ::std::size_t kField_CNBBPGFKLGC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FCC920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EditorLightPreviewer__KHEPAALKNPP_TypeDefinitionIndex = 49218u;
#pragma pack(push, 1)
class EditorLightPreviewer__KHEPAALKNPP : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* PANGKOPAOML; // 0x10
    ::System::Boolean CNBBPGFKLGC; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FCC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_KHEPAALKNPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_KHEPAALKNPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EditorLightPreviewer__KHEPAALKNPP) == 0x20, "EditorLightPreviewer__KHEPAALKNPP size mismatch");
static_assert(offsetof(EditorLightPreviewer__KHEPAALKNPP, PANGKOPAOML) == 0x10, "EditorLightPreviewer__KHEPAALKNPP.PANGKOPAOML offset mismatch");
static_assert(offsetof(EditorLightPreviewer__KHEPAALKNPP, CNBBPGFKLGC) == 0x18, "EditorLightPreviewer__KHEPAALKNPP.CNBBPGFKLGC offset mismatch");
UNITYSDK_DIAG_POP
