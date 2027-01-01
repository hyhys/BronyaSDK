#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANCNLKINIJG_CTOR_OFFSET UNITYSDK_OFFSET(0x170AF1B0)
#define ANCNLKINIJG_EVALUATE_OFFSET UNITYSDK_OFFSET(0x170AF1E0)
#define ANCNLKINIJG_OMJDPKMFKOA_OFFSET UNITYSDK_OFFSET(0x170AF600)

namespace offsets {
struct ANCNLKINIJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60355u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170AF1B0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x170AF1E0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_OMJDPKMFKOA = 0x170AF600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANCNLKINIJG_TypeDefinitionIndex = 60355u;
#pragma pack(push, 1)
class ANCNLKINIJG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsRogueTournCollectionDisplayingCollection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170AF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByIsRogueTournCollectionDisplayingCollection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANCNLKINIJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsRogueTournCollectionDisplayingCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANCNLKINIJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x170AF1E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANCNLKINIJG_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANCNLKINIJG_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OMJDPKMFKOA = ::RPG::Client::RogueTournCollectionInfo* (*)(const ::MethodInfo*);
    struct Hook_OMJDPKMFKOA { static constexpr ::std::uintptr_t rva = 0x170AF600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMJDPKMFKOA"; using Fn = Fn_OMJDPKMFKOA; };
    static ::RPG::Client::RogueTournCollectionInfo* OMJDPKMFKOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANCNLKINIJG_OMJDPKMFKOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournCollectionInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANCNLKINIJG_OMJDPKMFKOA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
