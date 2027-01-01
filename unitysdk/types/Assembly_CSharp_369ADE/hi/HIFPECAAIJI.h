#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIFPECAAIJI_CTOR_OFFSET UNITYSDK_OFFSET(0x177AA750)
#define HIFPECAAIJI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x177AA780)
#define HIFPECAAIJI_COENBLJPHLM_OFFSET UNITYSDK_OFFSET(0x177AAB30)

namespace offsets {
struct HIFPECAAIJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57859u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEJKAKEJCMP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177AA750u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x177AA780u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_COENBLJPHLM = 0x177AAB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIFPECAAIJI_TypeDefinitionIndex = 57859u;
#pragma pack(push, 1)
class HIFPECAAIJI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::std::uint8_t HEJKAKEJCMP[0x1]; // 0x28 (opaque: RPG.GameCore.ArrayPoolWrapper<HIOAMIPNLIN>)
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetModifierValue*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177AA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetModifierValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIFPECAAIJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetModifierValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIFPECAAIJI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x177AA780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIFPECAAIJI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIFPECAAIJI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_COENBLJPHLM = ::System::Void (*)(void*, ::Il2CppArray<::HIOAMIPNLIN*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_COENBLJPHLM { static constexpr ::std::uintptr_t rva = 0x177AAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COENBLJPHLM"; using Fn = Fn_COENBLJPHLM; };
    ::System::Void COENBLJPHLM(::Il2CppArray<::HIOAMIPNLIN*>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIFPECAAIJI_COENBLJPHLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::HIOAMIPNLIN*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIFPECAAIJI_COENBLJPHLM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIFPECAAIJI) == 0x30, "HIFPECAAIJI size mismatch");
static_assert(offsetof(HIFPECAAIJI, HEJKAKEJCMP) == 0x28, "HIFPECAAIJI.HEJKAKEJCMP offset mismatch");
UNITYSDK_DIAG_POP
