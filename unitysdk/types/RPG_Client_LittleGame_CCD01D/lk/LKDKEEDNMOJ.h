#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKDKEEDNMOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90BC50)
#define LKDKEEDNMOJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E90BBE0)

namespace offsets {
struct LKDKEEDNMOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45349u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDLHEOANNAP = 0x10u;
    static constexpr ::std::size_t kField_LKPLGMNCKFL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90BC50u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E90BBE0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKDKEEDNMOJ_TypeDefinitionIndex = 45349u;
#pragma pack(push, 1)
class LKDKEEDNMOJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameLevelCurveInfo* JDLHEOANNAP; // 0x10
    ::Il2CppObject* LKPLGMNCKFL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKDKEEDNMOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKDKEEDNMOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E90BBE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKDKEEDNMOJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKDKEEDNMOJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKDKEEDNMOJ) == 0x20, "LKDKEEDNMOJ size mismatch");
static_assert(offsetof(LKDKEEDNMOJ, JDLHEOANNAP) == 0x10, "LKDKEEDNMOJ.JDLHEOANNAP offset mismatch");
static_assert(offsetof(LKDKEEDNMOJ, LKPLGMNCKFL) == 0x18, "LKDKEEDNMOJ.LKPLGMNCKFL offset mismatch");
UNITYSDK_DIAG_POP
