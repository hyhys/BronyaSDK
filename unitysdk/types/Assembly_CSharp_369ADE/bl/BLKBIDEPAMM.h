#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLKBIDEPAMM_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE59D0)
#define BLKBIDEPAMM_LEICGLBOIDL_OFFSET UNITYSDK_OFFSET(0xCAE5970)

namespace offsets {
struct BLKBIDEPAMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71176u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAE59D0u;
    static constexpr ::std::uintptr_t kRva_LEICGLBOIDL = 0xCAE5970u;
    static constexpr int kSlot_LEICGLBOIDL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLKBIDEPAMM_TypeDefinitionIndex = 71176u;
#pragma pack(push, 1)
class BLKBIDEPAMM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAE59D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKBIDEPAMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKBIDEPAMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEICGLBOIDL = ::System::Boolean (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*);
    struct Hook_LEICGLBOIDL { static constexpr ::std::uintptr_t rva = 0xCAE5970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LEICGLBOIDL"; using Fn = Fn_LEICGLBOIDL; };
    ::System::Boolean LEICGLBOIDL(::RPG::GameCore::OptionTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKBIDEPAMM_LEICGLBOIDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKBIDEPAMM_LEICGLBOIDL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LEICGLBOIDL(::RPG::GameCore::OptionTalkInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLKBIDEPAMM) == 0x10, "BLKBIDEPAMM size mismatch");
UNITYSDK_DIAG_POP
