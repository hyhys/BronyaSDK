#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGAFIFAHKFL_CTOR_OFFSET UNITYSDK_OFFSET(0xC20AF90)
#define BGAFIFAHKFL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC20AFC0)
#define BGAFIFAHKFL_ANAGAHONMKO_OFFSET UNITYSDK_OFFSET(0xC20B990)

namespace offsets {
struct BGAFIFAHKFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57527u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC20AF90u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC20AFC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ANAGAHONMKO = 0xC20B990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGAFIFAHKFL_TypeDefinitionIndex = 57527u;
#pragma pack(push, 1)
class BGAFIFAHKFL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifySpecialSP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC20AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ModifySpecialSP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGAFIFAHKFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifySpecialSP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGAFIFAHKFL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC20AFC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGAFIFAHKFL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGAFIFAHKFL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ANAGAHONMKO = ::RPG::GameCore::SkillData* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ANAGAHONMKO { static constexpr ::std::uintptr_t rva = 0xC20B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANAGAHONMKO"; using Fn = Fn_ANAGAHONMKO; };
    ::RPG::GameCore::SkillData* ANAGAHONMKO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGAFIFAHKFL_ANAGAHONMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGAFIFAHKFL_ANAGAHONMKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
