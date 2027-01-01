#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"

#define DPBBKKBBFEN_CTOR_OFFSET UNITYSDK_OFFSET(0x144BB9A0)
#define DPBBKKBBFEN_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x144BB9C0)
#define DPBBKKBBFEN_LEMEKFPJJFL_OFFSET UNITYSDK_OFFSET(0x144BBC90)

namespace offsets {
struct DPBBKKBBFEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56108u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144BB9A0u;
    static constexpr ::std::uintptr_t kRva_Transform = 0x144BB9C0u;
    static constexpr int kSlot_Transform = 5;
    static constexpr ::std::uintptr_t kRva_LEMEKFPJJFL = 0x144BBC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPBBKKBBFEN_TypeDefinitionIndex = 56108u;
#pragma pack(push, 1)
class DPBBKKBBFEN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RtTargetMapPosWithMaxTargetCount*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144BB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RtTargetMapPosWithMaxTargetCount* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBBKKBBFEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtTargetMapPosWithMaxTargetCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBBKKBBFEN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Transform = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Transform { static constexpr ::std::uintptr_t rva = 0x144BB9C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Transform"; using Fn = Fn_Transform; };
    ::System::Void Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBBKKBBFEN_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBBKKBBFEN_TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_LEMEKFPJJFL = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixPoint, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_LEMEKFPJJFL { static constexpr ::std::uintptr_t rva = 0x144BBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEMEKFPJJFL"; using Fn = Fn_LEMEKFPJJFL; };
    static ::RPG::GameCore::FixVec3 LEMEKFPJJFL(::RPG::GameCore::FixPoint a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBBKKBBFEN_LEMEKFPJJFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixPoint, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBBKKBBFEN_LEMEKFPJJFL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
