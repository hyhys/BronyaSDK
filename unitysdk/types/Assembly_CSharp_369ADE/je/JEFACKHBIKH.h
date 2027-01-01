#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEFACKHBIKH_CTOR_OFFSET UNITYSDK_OFFSET(0xC0483B0)
#define JEFACKHBIKH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC0483E0)
#define JEFACKHBIKH_AJMHFCJAKEJ_OFFSET UNITYSDK_OFFSET(0xC048670)

namespace offsets {
struct JEFACKHBIKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60903u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0483B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC0483E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AJMHFCJAKEJ = 0xC048670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEFACKHBIKH_TypeDefinitionIndex = 60903u;
#pragma pack(push, 1)
class JEFACKHBIKH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ScalePropByCollectionProgress*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0483B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ScalePropByCollectionProgress* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFACKHBIKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ScalePropByCollectionProgress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFACKHBIKH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC0483E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFACKHBIKH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFACKHBIKH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AJMHFCJAKEJ = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_AJMHFCJAKEJ { static constexpr ::std::uintptr_t rva = 0xC048670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMHFCJAKEJ"; using Fn = Fn_AJMHFCJAKEJ; };
    ::RPG::Client::QuestData* AJMHFCJAKEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFACKHBIKH_AJMHFCJAKEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFACKHBIKH_AJMHFCJAKEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
