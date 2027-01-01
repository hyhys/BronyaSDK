#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kd/KDEKNFKEEMB.h"

#define HNJFDEEHPLD_CTOR_OFFSET UNITYSDK_OFFSET(0x1787BA70)
#define HNJFDEEHPLD_ISVALUEEQUALSTO_OFFSET UNITYSDK_OFFSET(0x1787BAA0)

namespace offsets {
struct HNJFDEEHPLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64680u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1787BA70u;
    static constexpr ::std::uintptr_t kRva_IsValueEqualsTo = 0x1787BAA0u;
    static constexpr int kSlot_IsValueEqualsTo = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNJFDEEHPLD_TypeDefinitionIndex = 64680u;
#pragma pack(push, 1)
class HNJFDEEHPLD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FloorTargetAgentConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1787BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FloorTargetAgentConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJFDEEHPLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FloorTargetAgentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJFDEEHPLD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValueEqualsTo = ::System::Boolean (*)(void*, ::KDEKNFKEEMB, const ::MethodInfo*);
    struct Hook_IsValueEqualsTo { static constexpr ::std::uintptr_t rva = 0x1787BAA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsValueEqualsTo"; using Fn = Fn_IsValueEqualsTo; };
    ::System::Boolean IsValueEqualsTo(::KDEKNFKEEMB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJFDEEHPLD_ISVALUEEQUALSTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KDEKNFKEEMB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJFDEEHPLD_ISVALUEEQUALSTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValueEqualsTo(::KDEKNFKEEMB a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
