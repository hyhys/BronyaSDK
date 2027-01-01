#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define MIHOYOEMOTION_SEQUENCEBAKEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xBA698B0)
#define MIHOYOEMOTION_SEQUENCEBAKEDATA_SET_PHONEMEBAKEDATA_OFFSET UNITYSDK_OFFSET(0xBA69870)
#define MIHOYOEMOTION_SEQUENCEBAKEDATA_GET_PHONEMEBAKEDATA_OFFSET UNITYSDK_OFFSET(0xBA69880)
#define MIHOYOEMOTION_SEQUENCEBAKEDATA_SET_EMOTIONBAKEDATA_OFFSET UNITYSDK_OFFSET(0xBA69890)
#define MIHOYOEMOTION_SEQUENCEBAKEDATA_GET_EMOTIONBAKEDATA_OFFSET UNITYSDK_OFFSET(0xBA698A0)

namespace miHoYoEmotion {
namespace offsets {
struct SequenceBakeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47824u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA698B0u;
    static constexpr ::std::uintptr_t kRva_set_phonemeBakeData = 0xBA69870u;
    static constexpr int kSlot_set_phonemeBakeData = 4;
    static constexpr ::std::uintptr_t kRva_get_phonemeBakeData = 0xBA69880u;
    static constexpr int kSlot_get_phonemeBakeData = 5;
    static constexpr ::std::uintptr_t kRva_set_emotionBakeData = 0xBA69890u;
    static constexpr int kSlot_set_emotionBakeData = 6;
    static constexpr ::std::uintptr_t kRva_get_emotionBakeData = 0xBA698A0u;
    static constexpr int kSlot_get_emotionBakeData = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SequenceBakeData_TypeDefinitionIndex = 47824u;
#pragma pack(push, 1)
class SequenceBakeData : public ::UnityEngine::ScriptableObject {
public:
    using BakeData = ::miHoYoEmotion::SequenceBakeData__BakeData;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA698B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_SEQUENCEBAKEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_SEQUENCEBAKEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_phonemeBakeData = ::System::Void (*)(void*, ::miHoYoEmotion::SequenceBakeData__BakeData*, const ::MethodInfo*);
    struct Hook_set_phonemeBakeData { static constexpr ::std::uintptr_t rva = 0xBA69870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "set_phonemeBakeData"; using Fn = Fn_set_phonemeBakeData; };
    ::System::Void set_phonemeBakeData(::miHoYoEmotion::SequenceBakeData__BakeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_SEQUENCEBAKEDATA_SET_PHONEMEBAKEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::miHoYoEmotion::SequenceBakeData__BakeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_SEQUENCEBAKEDATA_SET_PHONEMEBAKEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_phonemeBakeData(::miHoYoEmotion::SequenceBakeData__BakeData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_phonemeBakeData = ::miHoYoEmotion::SequenceBakeData__BakeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_phonemeBakeData { static constexpr ::std::uintptr_t rva = 0xBA69880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_phonemeBakeData"; using Fn = Fn_get_phonemeBakeData; };
    ::miHoYoEmotion::SequenceBakeData__BakeData* get_phonemeBakeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_SEQUENCEBAKEDATA_GET_PHONEMEBAKEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::miHoYoEmotion::SequenceBakeData__BakeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_SEQUENCEBAKEDATA_GET_PHONEMEBAKEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::miHoYoEmotion::SequenceBakeData__BakeData* CallVirtual_get_phonemeBakeData() {
        return ::unitysdk::invoke_virtual<::miHoYoEmotion::SequenceBakeData__BakeData*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_emotionBakeData = ::System::Void (*)(void*, ::miHoYoEmotion::SequenceBakeData__BakeData*, const ::MethodInfo*);
    struct Hook_set_emotionBakeData { static constexpr ::std::uintptr_t rva = 0xBA69890u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_emotionBakeData"; using Fn = Fn_set_emotionBakeData; };
    ::System::Void set_emotionBakeData(::miHoYoEmotion::SequenceBakeData__BakeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_SEQUENCEBAKEDATA_SET_EMOTIONBAKEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::miHoYoEmotion::SequenceBakeData__BakeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_SEQUENCEBAKEDATA_SET_EMOTIONBAKEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_emotionBakeData(::miHoYoEmotion::SequenceBakeData__BakeData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_emotionBakeData = ::miHoYoEmotion::SequenceBakeData__BakeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_emotionBakeData { static constexpr ::std::uintptr_t rva = 0xBA698A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_emotionBakeData"; using Fn = Fn_get_emotionBakeData; };
    ::miHoYoEmotion::SequenceBakeData__BakeData* get_emotionBakeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_SEQUENCEBAKEDATA_GET_EMOTIONBAKEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::miHoYoEmotion::SequenceBakeData__BakeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_SEQUENCEBAKEDATA_GET_EMOTIONBAKEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::miHoYoEmotion::SequenceBakeData__BakeData* CallVirtual_get_emotionBakeData() {
        return ::unitysdk::invoke_virtual<::miHoYoEmotion::SequenceBakeData__BakeData*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SequenceBakeData) == 0x18, "SequenceBakeData size mismatch");
UNITYSDK_DIAG_POP
} // namespace miHoYoEmotion
