#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventBehaviour.h"

#define BJIFEEEDFAO_CTOR_OFFSET UNITYSDK_OFFSET(0xC8017B0)
#define BJIFEEEDFAO_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xC801310)
#define BJIFEEEDFAO_OBCKIOEGOGL_OFFSET UNITYSDK_OFFSET(0xC801600)

namespace offsets {
struct BJIFEEEDFAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49817u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8017B0u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xC801310u;
    static constexpr int kSlot_CLJEBKODGHK = 22;
    static constexpr ::std::uintptr_t kRva_OBCKIOEGOGL = 0xC801600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJIFEEEDFAO_TypeDefinitionIndex = 49817u;
#pragma pack(push, 1)
class BJIFEEEDFAO : public ::RPGTools::Timeline::CustomEventBehaviour {
public:
    ::RPGTools::Timeline::CharacterBodyControlData* EABKOHGCHFP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8017B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIFEEEDFAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIFEEEDFAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xC801310u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIFEEEDFAO_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIFEEEDFAO_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_OBCKIOEGOGL = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OBCKIOEGOGL { static constexpr ::std::uintptr_t rva = 0xC801600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBCKIOEGOGL"; using Fn = Fn_OBCKIOEGOGL; };
    ::UnityEngine::Transform* OBCKIOEGOGL(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIFEEEDFAO_OBCKIOEGOGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIFEEEDFAO_OBCKIOEGOGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJIFEEEDFAO) == 0x28, "BJIFEEEDFAO size mismatch");
static_assert(offsetof(BJIFEEEDFAO, EABKOHGCHFP) == 0x20, "BJIFEEEDFAO.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
