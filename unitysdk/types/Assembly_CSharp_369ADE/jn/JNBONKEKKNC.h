#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNBONKEKKNC_CTOR_OFFSET UNITYSDK_OFFSET(0xC194250)
#define JNBONKEKKNC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC194280)
#define JNBONKEKKNC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC194880)
#define JNBONKEKKNC_JHMJNGHAKBF_OFFSET UNITYSDK_OFFSET(0xC194780)

namespace offsets {
struct JNBONKEKKNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54463u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJMGEMMNNPI = 0x28u;
    static constexpr ::std::size_t kField_GMBPKGHNFJO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC194250u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC194280u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC194880u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_JHMJNGHAKBF = 0xC194780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNBONKEKKNC_TypeDefinitionIndex = 54463u;
#pragma pack(push, 1)
class JNBONKEKKNC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::String* IJMGEMMNNPI; // 0x28
    ::System::Boolean GMBPKGHNFJO; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_PlayBubbleTalk*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC194250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_PlayBubbleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBONKEKKNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_PlayBubbleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBONKEKKNC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC194280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBONKEKKNC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBONKEKKNC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC194880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBONKEKKNC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBONKEKKNC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JHMJNGHAKBF = ::System::Void (*)(void*, ::RPG::GameCore::BubbleTalkInfo*, const ::MethodInfo*);
    struct Hook_JHMJNGHAKBF { static constexpr ::std::uintptr_t rva = 0xC194780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHMJNGHAKBF"; using Fn = Fn_JHMJNGHAKBF; };
    ::System::Void JHMJNGHAKBF(::RPG::GameCore::BubbleTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBONKEKKNC_JHMJNGHAKBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BubbleTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBONKEKKNC_JHMJNGHAKBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNBONKEKKNC) == 0x38, "JNBONKEKKNC size mismatch");
static_assert(offsetof(JNBONKEKKNC, IJMGEMMNNPI) == 0x28, "JNBONKEKKNC.IJMGEMMNNPI offset mismatch");
static_assert(offsetof(JNBONKEKKNC, GMBPKGHNFJO) == 0x30, "JNBONKEKKNC.GMBPKGHNFJO offset mismatch");
UNITYSDK_DIAG_POP
