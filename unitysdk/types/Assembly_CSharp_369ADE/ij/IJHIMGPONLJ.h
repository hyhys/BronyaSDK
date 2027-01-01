#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define IJHIMGPONLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBE05970)
#define IJHIMGPONLJ_UPDATEMODIFIER_OFFSET UNITYSDK_OFFSET(0xBE050E0)
#define IJHIMGPONLJ_UPDATEROLE_OFFSET UNITYSDK_OFFSET(0xBE05440)

namespace offsets {
struct IJHIMGPONLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68076u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE05970u;
    static constexpr ::std::uintptr_t kRva_UpdateModifier = 0xBE050E0u;
    static constexpr int kSlot_UpdateModifier = 38;
    static constexpr ::std::uintptr_t kRva_UpdateRole = 0xBE05440u;
    static constexpr int kSlot_UpdateRole = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJHIMGPONLJ_TypeDefinitionIndex = 68076u;
#pragma pack(push, 1)
class IJHIMGPONLJ : public ::RPG::Client::GridFightUpdateSummarizer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE05970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHIMGPONLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHIMGPONLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateModifier = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_UpdateModifier { static constexpr ::std::uintptr_t rva = 0xBE050E0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "UpdateModifier"; using Fn = Fn_UpdateModifier; };
    ::System::Void UpdateModifier(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHIMGPONLJ_UPDATEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHIMGPONLJ_UPDATEMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateModifier(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_UpdateRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateRole { static constexpr ::std::uintptr_t rva = 0xBE05440u; static constexpr int slot = 22; static constexpr ::std::string_view name = "UpdateRole"; using Fn = Fn_UpdateRole; };
    ::System::Void UpdateRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHIMGPONLJ_UPDATEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHIMGPONLJ_UPDATEROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJHIMGPONLJ) == 0x10, "IJHIMGPONLJ size mismatch");
UNITYSDK_DIAG_POP
