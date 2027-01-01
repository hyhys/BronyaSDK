#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGDOIOHKOGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1748F140)
#define GGDOIOHKOGJ_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x1748F0C0)

namespace offsets {
struct GGDOIOHKOGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83850u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1748F140u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x1748F0C0u;
    static constexpr int kSlot_ACMKLFOMPFC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGDOIOHKOGJ_TypeDefinitionIndex = 83850u;
#pragma pack(push, 1)
class GGDOIOHKOGJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1748F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGDOIOHKOGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGDOIOHKOGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::RPG::GameCore::RedDotGraphConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x1748F0C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::RPG::GameCore::RedDotGraphConfig* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGDOIOHKOGJ_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RedDotGraphConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGDOIOHKOGJ_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RedDotGraphConfig* CallVirtual_ACMKLFOMPFC() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RedDotGraphConfig*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGDOIOHKOGJ) == 0x10, "GGDOIOHKOGJ size mismatch");
UNITYSDK_DIAG_POP
