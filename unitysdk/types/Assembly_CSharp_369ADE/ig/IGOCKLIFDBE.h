#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGOCKLIFDBE_CTOR_OFFSET UNITYSDK_OFFSET(0xBD76420)
#define IGOCKLIFDBE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBD76450)
#define IGOCKLIFDBE_AOAOBFLFHAH_OFFSET UNITYSDK_OFFSET(0xBD77110)
#define IGOCKLIFDBE_FKHGOAPHFIB_OFFSET UNITYSDK_OFFSET(0xBD77090)

namespace offsets {
struct IGOCKLIFDBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58784u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD76420u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBD76450u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AOAOBFLFHAH = 0xBD77110u;
    static constexpr ::std::uintptr_t kRva_FKHGOAPHFIB = 0xBD77090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGOCKLIFDBE_TypeDefinitionIndex = 58784u;
#pragma pack(push, 1)
class IGOCKLIFDBE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetTeammateAttackFormation*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD76420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetTeammateAttackFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGOCKLIFDBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetTeammateAttackFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGOCKLIFDBE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBD76450u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGOCKLIFDBE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGOCKLIFDBE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AOAOBFLFHAH = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AOAOBFLFHAH { static constexpr ::std::uintptr_t rva = 0xBD77110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOAOBFLFHAH"; using Fn = Fn_AOAOBFLFHAH; };
    ::System::String* AOAOBFLFHAH(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGOCKLIFDBE_AOAOBFLFHAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGOCKLIFDBE_AOAOBFLFHAH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FKHGOAPHFIB = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FKHGOAPHFIB { static constexpr ::std::uintptr_t rva = 0xBD77090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKHGOAPHFIB"; using Fn = Fn_FKHGOAPHFIB; };
    ::System::Boolean FKHGOAPHFIB(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGOCKLIFDBE_FKHGOAPHFIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGOCKLIFDBE_FKHGOAPHFIB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
