#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHCPMOCBBGG_CTOR_OFFSET UNITYSDK_OFFSET(0xC96BEE0)
#define MHCPMOCBBGG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC96BF10)

namespace offsets {
struct MHCPMOCBBGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57216u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC96BEE0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC96BF10u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHCPMOCBBGG_TypeDefinitionIndex = 57216u;
#pragma pack(push, 1)
class MHCPMOCBBGG : public ::Il2CppObject {
public:
    [[nodiscard]] ::IMFMODIMICL* as_base() noexcept { return reinterpret_cast<::IMFMODIMICL*>(this); }
    [[nodiscard]] const ::IMFMODIMICL* as_base() const noexcept { return reinterpret_cast<const ::IMFMODIMICL*>(this); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ChangeCharacterConfigParamClientOnly*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC96BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ChangeCharacterConfigParamClientOnly* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHCPMOCBBGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ChangeCharacterConfigParamClientOnly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHCPMOCBBGG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC96BF10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHCPMOCBBGG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHCPMOCBBGG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHCPMOCBBGG) == 0x10, "MHCPMOCBBGG size mismatch");
UNITYSDK_DIAG_POP
