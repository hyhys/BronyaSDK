#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELFHABPLJJE_CTOR_OFFSET UNITYSDK_OFFSET(0x16F2B210)
#define ELFHABPLJJE_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x16F2B370)

namespace offsets {
struct ELFHABPLJJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64303u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAIEHKHNPIP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F2B210u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x16F2B370u;
    static constexpr int kSlot_KKKIONIDKFA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELFHABPLJJE_TypeDefinitionIndex = 64303u;
#pragma pack(push, 1)
class ELFHABPLJJE : public ::Il2CppObject {
public:
    ::Il2CppObject* JAIEHKHNPIP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F2B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELFHABPLJJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELFHABPLJJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::RPG::Client::ActivityData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x16F2B370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::RPG::Client::ActivityData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELFHABPLJJE_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELFHABPLJJE_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA(::RPG::Client::ActivityData* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELFHABPLJJE) == 0x18, "ELFHABPLJJE size mismatch");
static_assert(offsetof(ELFHABPLJJE, JAIEHKHNPIP) == 0x10, "ELFHABPLJJE.JAIEHKHNPIP offset mismatch");
UNITYSDK_DIAG_POP
