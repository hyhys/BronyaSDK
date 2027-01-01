#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFEDECIBLEF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF9310)
#define NFEDECIBLEF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCBF9340)
#define NFEDECIBLEF_OMGBFKFEEFL_OFFSET UNITYSDK_OFFSET(0xCBF93D0)
#define NFEDECIBLEF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCBFA0F0)
#define NFEDECIBLEF_CKBBNANIEGB_OFFSET UNITYSDK_OFFSET(0xCBF9680)
#define NFEDECIBLEF_CKBBNANIEGB_OFFSET_2 UNITYSDK_OFFSET(0xCBFA630)
#define NFEDECIBLEF_HFKOBGDPBDJ_OFFSET UNITYSDK_OFFSET(0xCBF9F50)

namespace offsets {
struct NFEDECIBLEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58203u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF9310u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCBF9340u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OMGBFKFEEFL = 0xCBF93D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCBFA0F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_CKBBNANIEGB = 0xCBF9680u;
    static constexpr ::std::uintptr_t kRva_CKBBNANIEGB_2 = 0xCBFA630u;
    static constexpr ::std::uintptr_t kRva_HFKOBGDPBDJ = 0xCBF9F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFEDECIBLEF_TypeDefinitionIndex = 58203u;
#pragma pack(push, 1)
class NFEDECIBLEF : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AnimSetParameter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AnimSetParameter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFEDECIBLEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AnimSetParameter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFEDECIBLEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCBF9340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFEDECIBLEF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFEDECIBLEF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OMGBFKFEEFL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OMGBFKFEEFL { static constexpr ::std::uintptr_t rva = 0xCBF93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMGBFKFEEFL"; using Fn = Fn_OMGBFKFEEFL; };
    ::System::Void OMGBFKFEEFL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFEDECIBLEF_OMGBFKFEEFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFEDECIBLEF_OMGBFKFEEFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCBFA0F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFEDECIBLEF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFEDECIBLEF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CKBBNANIEGB = ::System::Void (*)(void*, ::RPG::Client::MockAnimator*, const ::MethodInfo*);
    struct Hook_CKBBNANIEGB { static constexpr ::std::uintptr_t rva = 0xCBF9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKBBNANIEGB"; using Fn = Fn_CKBBNANIEGB; };
    ::System::Void CKBBNANIEGB(::RPG::Client::MockAnimator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFEDECIBLEF_CKBBNANIEGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MockAnimator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFEDECIBLEF_CKBBNANIEGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKBBNANIEGB_2 = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_CKBBNANIEGB_2 { static constexpr ::std::uintptr_t rva = 0xCBFA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKBBNANIEGB"; using Fn = Fn_CKBBNANIEGB_2; };
    ::System::Void CKBBNANIEGB_2(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFEDECIBLEF_CKBBNANIEGB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFEDECIBLEF_CKBBNANIEGB_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFKOBGDPBDJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HFKOBGDPBDJ { static constexpr ::std::uintptr_t rva = 0xCBF9F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKOBGDPBDJ"; using Fn = Fn_HFKOBGDPBDJ; };
    ::System::Void HFKOBGDPBDJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFEDECIBLEF_HFKOBGDPBDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFEDECIBLEF_HFKOBGDPBDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFEDECIBLEF) == 0x30, "NFEDECIBLEF size mismatch");
static_assert(offsetof(NFEDECIBLEF, KCKEHDGBGGG) == 0x28, "NFEDECIBLEF.KCKEHDGBGGG offset mismatch");
UNITYSDK_DIAG_POP
