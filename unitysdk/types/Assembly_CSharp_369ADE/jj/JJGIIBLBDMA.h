#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define JJGIIBLBDMA_CTOR_OFFSET UNITYSDK_OFFSET(0xC1103E0)
#define JJGIIBLBDMA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC110490)
#define JJGIIBLBDMA_EOEPHPNHMKD_OFFSET UNITYSDK_OFFSET(0xC110600)
#define JJGIIBLBDMA_LPMHFAHJLFF_OFFSET UNITYSDK_OFFSET(0xC110770)
#define JJGIIBLBDMA_MGKIMDPHINJ_OFFSET UNITYSDK_OFFSET(0xC1108F0)

namespace offsets {
struct JJGIIBLBDMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58070u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGBMKDCECOJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1103E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC110490u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_EOEPHPNHMKD = 0xC110600u;
    static constexpr ::std::uintptr_t kRva_LPMHFAHJLFF = 0xC110770u;
    static constexpr ::std::uintptr_t kRva_MGKIMDPHINJ = 0xC1108F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJGIIBLBDMA_TypeDefinitionIndex = 58070u;
#pragma pack(push, 1)
class JJGIIBLBDMA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FloatCurve*>* KGBMKDCECOJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HEBOGJMNJIG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1103E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::HEBOGJMNJIG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGIIBLBDMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HEBOGJMNJIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGIIBLBDMA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC110490u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGIIBLBDMA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGIIBLBDMA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EOEPHPNHMKD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EOEPHPNHMKD { static constexpr ::std::uintptr_t rva = 0xC110600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOEPHPNHMKD"; using Fn = Fn_EOEPHPNHMKD; };
    ::System::Void EOEPHPNHMKD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGIIBLBDMA_EOEPHPNHMKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGIIBLBDMA_EOEPHPNHMKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPMHFAHJLFF = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_LPMHFAHJLFF { static constexpr ::std::uintptr_t rva = 0xC110770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPMHFAHJLFF"; using Fn = Fn_LPMHFAHJLFF; };
    ::RPG::MVector3 LPMHFAHJLFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGIIBLBDMA_LPMHFAHJLFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGIIBLBDMA_LPMHFAHJLFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGKIMDPHINJ = ::RPG::GameCore::FloatCurve* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MGKIMDPHINJ { static constexpr ::std::uintptr_t rva = 0xC1108F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGKIMDPHINJ"; using Fn = Fn_MGKIMDPHINJ; };
    ::RPG::GameCore::FloatCurve* MGKIMDPHINJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGIIBLBDMA_MGKIMDPHINJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FloatCurve* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGIIBLBDMA_MGKIMDPHINJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJGIIBLBDMA) == 0x30, "JJGIIBLBDMA size mismatch");
static_assert(offsetof(JJGIIBLBDMA, KGBMKDCECOJ) == 0x28, "JJGIIBLBDMA.KGBMKDCECOJ offset mismatch");
UNITYSDK_DIAG_POP
