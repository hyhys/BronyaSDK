#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BombType.h"

#define OKEBJKOBBEK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9AA2B0)
#define OKEBJKOBBEK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9AA260)

namespace offsets {
struct OKEBJKOBBEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44647u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEJEOLOFOBL = 0x10u;
    static constexpr ::std::size_t kField_JCJGJBLENCP = 0x14u;
    static constexpr ::std::size_t kField_FEKGEPDLOCE = 0x18u;
    static constexpr ::std::size_t kField_ONOGIODHCEC = 0x1Cu;
    static constexpr ::std::size_t kField_JBHIKEHKLLI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9AA2B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E9AA260u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKEBJKOBBEK_TypeDefinitionIndex = 44647u;
#pragma pack(push, 1)
class OKEBJKOBBEK : public ::Il2CppObject {
public:
    ::System::UInt32 CEJEOLOFOBL; // 0x10
    ::System::UInt32 JCJGJBLENCP; // 0x14
    ::RPG::GameCore::Match3::BombType FEKGEPDLOCE; // 0x18
    ::System::UInt32 ONOGIODHCEC; // 0x1C
    ::System::UInt32 JBHIKEHKLLI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9AA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEBJKOBBEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEBJKOBBEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E9AA260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEBJKOBBEK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEBJKOBBEK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKEBJKOBBEK) == 0x28, "OKEBJKOBBEK size mismatch");
static_assert(offsetof(OKEBJKOBBEK, CEJEOLOFOBL) == 0x10, "OKEBJKOBBEK.CEJEOLOFOBL offset mismatch");
static_assert(offsetof(OKEBJKOBBEK, JCJGJBLENCP) == 0x14, "OKEBJKOBBEK.JCJGJBLENCP offset mismatch");
static_assert(offsetof(OKEBJKOBBEK, FEKGEPDLOCE) == 0x18, "OKEBJKOBBEK.FEKGEPDLOCE offset mismatch");
static_assert(offsetof(OKEBJKOBBEK, ONOGIODHCEC) == 0x1C, "OKEBJKOBBEK.ONOGIODHCEC offset mismatch");
static_assert(offsetof(OKEBJKOBBEK, JBHIKEHKLLI) == 0x20, "OKEBJKOBBEK.JBHIKEHKLLI offset mismatch");
UNITYSDK_DIAG_POP
