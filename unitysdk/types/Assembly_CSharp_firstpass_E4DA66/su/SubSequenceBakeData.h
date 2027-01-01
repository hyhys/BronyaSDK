#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define MIHOYOEMOTION_SUBSEQUENCEBAKEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xBA69A90)
#define MIHOYOEMOTION_SUBSEQUENCEBAKEDATA_SET_BAKEDATA_OFFSET UNITYSDK_OFFSET(0xBA69A70)
#define MIHOYOEMOTION_SUBSEQUENCEBAKEDATA_GET_BAKEDATA_OFFSET UNITYSDK_OFFSET(0xBA69A80)

namespace miHoYoEmotion {
namespace offsets {
struct SubSequenceBakeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47826u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA69A90u;
    static constexpr ::std::uintptr_t kRva_set_bakeData = 0xBA69A70u;
    static constexpr int kSlot_set_bakeData = 4;
    static constexpr ::std::uintptr_t kRva_get_bakeData = 0xBA69A80u;
    static constexpr int kSlot_get_bakeData = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubSequenceBakeData_TypeDefinitionIndex = 47826u;
#pragma pack(push, 1)
class SubSequenceBakeData : public ::UnityEngine::ScriptableObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA69A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_SUBSEQUENCEBAKEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_SUBSEQUENCEBAKEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bakeData = ::System::Void (*)(void*, ::miHoYoEmotion::SequenceBakeData__BakeData*, const ::MethodInfo*);
    struct Hook_set_bakeData { static constexpr ::std::uintptr_t rva = 0xBA69A70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "set_bakeData"; using Fn = Fn_set_bakeData; };
    ::System::Void set_bakeData(::miHoYoEmotion::SequenceBakeData__BakeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_SUBSEQUENCEBAKEDATA_SET_BAKEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::miHoYoEmotion::SequenceBakeData__BakeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_SUBSEQUENCEBAKEDATA_SET_BAKEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_bakeData(::miHoYoEmotion::SequenceBakeData__BakeData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_bakeData = ::miHoYoEmotion::SequenceBakeData__BakeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_bakeData { static constexpr ::std::uintptr_t rva = 0xBA69A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_bakeData"; using Fn = Fn_get_bakeData; };
    ::miHoYoEmotion::SequenceBakeData__BakeData* get_bakeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_SUBSEQUENCEBAKEDATA_GET_BAKEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::miHoYoEmotion::SequenceBakeData__BakeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_SUBSEQUENCEBAKEDATA_GET_BAKEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::miHoYoEmotion::SequenceBakeData__BakeData* CallVirtual_get_bakeData() {
        return ::unitysdk::invoke_virtual<::miHoYoEmotion::SequenceBakeData__BakeData*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubSequenceBakeData) == 0x18, "SubSequenceBakeData size mismatch");
UNITYSDK_DIAG_POP
} // namespace miHoYoEmotion
