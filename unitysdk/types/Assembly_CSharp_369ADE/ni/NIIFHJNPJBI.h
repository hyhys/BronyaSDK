#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NIIFHJNPJBI_CTOR_OFFSET UNITYSDK_OFFSET(0xCC7B200)
#define NIIFHJNPJBI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC7B230)
#define NIIFHJNPJBI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCC7B280)
#define NIIFHJNPJBI_IKFMENCGFGG_OFFSET UNITYSDK_OFFSET(0xCC7B500)

namespace offsets {
struct NIIFHJNPJBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55391u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKNODJJFFHK = 0x28u;
    static constexpr ::std::size_t kField_KGGMOFBNALD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC7B200u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC7B230u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCC7B280u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_IKFMENCGFGG = 0xCC7B500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIIFHJNPJBI_TypeDefinitionIndex = 55391u;
#pragma pack(push, 1)
class NIIFHJNPJBI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::MazePuzzleOrigamiColonyRow* IKNODJJFFHK; // 0x28
    ::System::UInt32 KGGMOFBNALD; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayOrigamiFinishTalk*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC7B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayOrigamiFinishTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIIFHJNPJBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayOrigamiFinishTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIIFHJNPJBI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC7B230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIIFHJNPJBI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIIFHJNPJBI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCC7B280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIIFHJNPJBI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIIFHJNPJBI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IKFMENCGFGG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IKFMENCGFGG { static constexpr ::std::uintptr_t rva = 0xCC7B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKFMENCGFGG"; using Fn = Fn_IKFMENCGFGG; };
    ::System::Boolean IKFMENCGFGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIIFHJNPJBI_IKFMENCGFGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIIFHJNPJBI_IKFMENCGFGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIIFHJNPJBI) == 0x38, "NIIFHJNPJBI size mismatch");
static_assert(offsetof(NIIFHJNPJBI, IKNODJJFFHK) == 0x28, "NIIFHJNPJBI.IKNODJJFFHK offset mismatch");
static_assert(offsetof(NIIFHJNPJBI, KGGMOFBNALD) == 0x30, "NIIFHJNPJBI.KGGMOFBNALD offset mismatch");
UNITYSDK_DIAG_POP
