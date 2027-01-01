#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEXTICONS_NHNIPNOBFLM_CTOR_OFFSET UNITYSDK_OFFSET(0xF6B15B0)
#define RPG_CLIENT_TEXTICONS_NHNIPNOBFLM_GETICONASPECTS_OFFSET UNITYSDK_OFFSET(0xF6B8070)
#define RPG_CLIENT_TEXTICONS_NHNIPNOBFLM_BUILD_OFFSET UNITYSDK_OFFSET(0xF6B80C0)

namespace RPG::Client {
namespace offsets {
struct TextIcons__NHNIPNOBFLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75979u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFAGBNEHELN = 0x10u;
    static constexpr ::std::size_t kField_PJEIPLHJOBH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6B15B0u;
    static constexpr ::std::uintptr_t kRva_GetIconAspects = 0xF6B8070u;
    static constexpr int kSlot_GetIconAspects = 4;
    static constexpr ::std::uintptr_t kRva_Build = 0xF6B80C0u;
    static constexpr int kSlot_Build = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextIcons__NHNIPNOBFLM_TypeDefinitionIndex = 75979u;
#pragma pack(push, 1)
class TextIcons__NHNIPNOBFLM : public ::Il2CppObject {
public:
    ::RPG::Client::TextIcons* GFAGBNEHELN; // 0x10
    ::System::Boolean PJEIPLHJOBH; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextIcons*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6B15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextIcons* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_NHNIPNOBFLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextIcons*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_NHNIPNOBFLM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetIconAspects = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIconAspects { static constexpr ::std::uintptr_t rva = 0xF6B8070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetIconAspects"; using Fn = Fn_GetIconAspects; };
    ::Il2CppArray<::System::Single>* GetIconAspects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_NHNIPNOBFLM_GETICONASPECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_NHNIPNOBFLM_GETICONASPECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Single>* CallVirtual_GetIconAspects() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Single>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Build = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Build { static constexpr ::std::uintptr_t rva = 0xF6B80C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Build"; using Fn = Fn_Build; };
    ::System::Void Build(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_NHNIPNOBFLM_BUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_NHNIPNOBFLM_BUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Build() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextIcons__NHNIPNOBFLM) == 0x20, "TextIcons__NHNIPNOBFLM size mismatch");
static_assert(offsetof(TextIcons__NHNIPNOBFLM, GFAGBNEHELN) == 0x10, "TextIcons__NHNIPNOBFLM.GFAGBNEHELN offset mismatch");
static_assert(offsetof(TextIcons__NHNIPNOBFLM, PJEIPLHJOBH) == 0x18, "TextIcons__NHNIPNOBFLM.PJEIPLHJOBH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
