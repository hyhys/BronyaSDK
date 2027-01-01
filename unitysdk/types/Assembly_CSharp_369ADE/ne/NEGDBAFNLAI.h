#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEGDBAFNLAI_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD9520)
#define NEGDBAFNLAI_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xCBD94A0)

namespace offsets {
struct NEGDBAFNLAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64304u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD9520u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xCBD94A0u;
    static constexpr int kSlot_KKKIONIDKFA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEGDBAFNLAI_TypeDefinitionIndex = 64304u;
#pragma pack(push, 1)
class NEGDBAFNLAI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGDBAFNLAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGDBAFNLAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::RPG::Client::ActivityData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xCBD94A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::RPG::Client::ActivityData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGDBAFNLAI_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGDBAFNLAI_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA(::RPG::Client::ActivityData* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEGDBAFNLAI) == 0x10, "NEGDBAFNLAI size mismatch");
UNITYSDK_DIAG_POP
