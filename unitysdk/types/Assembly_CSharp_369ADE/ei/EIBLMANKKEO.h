#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIBLMANKKEO_CTOR_OFFSET UNITYSDK_OFFSET(0x16EAEB50)
#define EIBLMANKKEO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16EAEB80)
#define EIBLMANKKEO_HKIGAJAMNFG_OFFSET UNITYSDK_OFFSET(0x16EAEC30)

namespace offsets {
struct EIBLMANKKEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57155u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EAEB50u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16EAEB80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_HKIGAJAMNFG = 0x16EAEC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIBLMANKKEO_TypeDefinitionIndex = 57155u;
#pragma pack(push, 1)
class EIBLMANKKEO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AttachEntityDeparted*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EAEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AttachEntityDeparted* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBLMANKKEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AttachEntityDeparted*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBLMANKKEO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16EAEB80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBLMANKKEO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBLMANKKEO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HKIGAJAMNFG = ::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*);
    struct Hook_HKIGAJAMNFG { static constexpr ::std::uintptr_t rva = 0x16EAEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKIGAJAMNFG"; using Fn = Fn_HKIGAJAMNFG; };
    static ::System::Boolean HKIGAJAMNFG(::RPG::GameCore::TaskContext* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBLMANKKEO_HKIGAJAMNFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBLMANKKEO_HKIGAJAMNFG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
