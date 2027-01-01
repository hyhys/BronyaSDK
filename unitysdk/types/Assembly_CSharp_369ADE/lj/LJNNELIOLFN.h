#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fg/FGPKPKOFGIN.h"

#define LJNNELIOLFN_CTOR_OFFSET UNITYSDK_OFFSET(0xC7235F0)
#define LJNNELIOLFN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC723620)
#define LJNNELIOLFN_ACJIFACOCJK_OFFSET UNITYSDK_OFFSET(0xC723680)
#define LJNNELIOLFN_IHPKBAIFPPH_OFFSET UNITYSDK_OFFSET(0xC723B30)
#define LJNNELIOLFN_AAJJHINNKLA_OFFSET UNITYSDK_OFFSET(0xC723990)

namespace offsets {
struct LJNNELIOLFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60652u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMBPCFHKPPI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7235F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC723620u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ACJIFACOCJK = 0xC723680u;
    static constexpr ::std::uintptr_t kRva_IHPKBAIFPPH = 0xC723B30u;
    static constexpr ::std::uintptr_t kRva_AAJJHINNKLA = 0xC723990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJNNELIOLFN_TypeDefinitionIndex = 60652u;
#pragma pack(push, 1)
class LJNNELIOLFN : public ::FGPKPKOFGIN {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::PlayAeonTalk* HMBPCFHKPPI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayAeonTalk*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7235F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayAeonTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNNELIOLFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayAeonTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNNELIOLFN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC723620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNNELIOLFN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNNELIOLFN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ACJIFACOCJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACJIFACOCJK { static constexpr ::std::uintptr_t rva = 0xC723680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJIFACOCJK"; using Fn = Fn_ACJIFACOCJK; };
    ::System::Void ACJIFACOCJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNNELIOLFN_ACJIFACOCJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNNELIOLFN_ACJIFACOCJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHPKBAIFPPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHPKBAIFPPH { static constexpr ::std::uintptr_t rva = 0xC723B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHPKBAIFPPH"; using Fn = Fn_IHPKBAIFPPH; };
    ::System::Void IHPKBAIFPPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNNELIOLFN_IHPKBAIFPPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNNELIOLFN_IHPKBAIFPPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAJJHINNKLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AAJJHINNKLA { static constexpr ::std::uintptr_t rva = 0xC723990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJJHINNKLA"; using Fn = Fn_AAJJHINNKLA; };
    ::System::Boolean AAJJHINNKLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNNELIOLFN_AAJJHINNKLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNNELIOLFN_AAJJHINNKLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJNNELIOLFN) == 0x30, "LJNNELIOLFN size mismatch");
static_assert(offsetof(LJNNELIOLFN, HMBPCFHKPPI) == 0x28, "LJNNELIOLFN.HMBPCFHKPPI offset mismatch");
UNITYSDK_DIAG_POP
