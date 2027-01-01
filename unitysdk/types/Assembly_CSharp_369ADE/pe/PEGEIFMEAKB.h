#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEGEIFMEAKB_CTOR_OFFSET UNITYSDK_OFFSET(0x31E30)
#define PEGEIFMEAKB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x31E40)

namespace offsets {
struct PEGEIFMEAKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60031u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEGBIPMGBPA = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x31E30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x31E40u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEGEIFMEAKB_TypeDefinitionIndex = 60031u;
#pragma pack(push, 1)
struct PEGEIFMEAKB {
    ::NFBKGADNBBO* IEGBIPMGBPA; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x31E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGEIFMEAKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGEIFMEAKB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x31E40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGEIFMEAKB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGEIFMEAKB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEGEIFMEAKB) == 0x8, "PEGEIFMEAKB size mismatch");
static_assert(offsetof(PEGEIFMEAKB, IEGBIPMGBPA) == 0x0, "PEGEIFMEAKB.IEGBIPMGBPA offset mismatch");
UNITYSDK_DIAG_POP
