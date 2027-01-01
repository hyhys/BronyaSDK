#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HKHCHFKIHGM_CTOR_OFFSET UNITYSDK_OFFSET(0x17815890)
#define HKHCHFKIHGM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178158A0)
#define HKHCHFKIHGM_TICK_OFFSET UNITYSDK_OFFSET(0x17815940)
#define HKHCHFKIHGM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x178159A0)
#define HKHCHFKIHGM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17815CA0)
#define HKHCHFKIHGM_MFOOJCGLFJD_OFFSET UNITYSDK_OFFSET(0x17815C00)
#define HKHCHFKIHGM_NOMNNEOGPCJ_OFFSET UNITYSDK_OFFSET(0x17815CF0)

namespace offsets {
struct HKHCHFKIHGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61329u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_ACMDKOBBDNJ = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17815890u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178158A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17815940u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x178159A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17815CA0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_MFOOJCGLFJD = 0x17815C00u;
    static constexpr ::std::uintptr_t kRva_NOMNNEOGPCJ = 0x17815CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKHCHFKIHGM_TypeDefinitionIndex = 61329u;
#pragma pack(push, 1)
class HKHCHFKIHGM : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::NPCComponent* ACMDKOBBDNJ; // 0x20
    ::RPG::GameCore::WaitRogueDLC1Dot3PictureFrameFinish* OFKGLJOAMLD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitRogueDLC1Dot3PictureFrameFinish*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17815890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitRogueDLC1Dot3PictureFrameFinish* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHCHFKIHGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitRogueDLC1Dot3PictureFrameFinish*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHCHFKIHGM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178158A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHCHFKIHGM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHCHFKIHGM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17815940u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHCHFKIHGM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHCHFKIHGM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x178159A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHCHFKIHGM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHCHFKIHGM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17815CA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHCHFKIHGM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHCHFKIHGM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MFOOJCGLFJD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MFOOJCGLFJD { static constexpr ::std::uintptr_t rva = 0x17815C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFOOJCGLFJD"; using Fn = Fn_MFOOJCGLFJD; };
    ::System::Boolean MFOOJCGLFJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHCHFKIHGM_MFOOJCGLFJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHCHFKIHGM_MFOOJCGLFJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOMNNEOGPCJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NOMNNEOGPCJ { static constexpr ::std::uintptr_t rva = 0x17815CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOMNNEOGPCJ"; using Fn = Fn_NOMNNEOGPCJ; };
    ::System::Void NOMNNEOGPCJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHCHFKIHGM_NOMNNEOGPCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHCHFKIHGM_NOMNNEOGPCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKHCHFKIHGM) == 0x30, "HKHCHFKIHGM size mismatch");
static_assert(offsetof(HKHCHFKIHGM, DDDNLILNMKA) == 0x18, "HKHCHFKIHGM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HKHCHFKIHGM, ACMDKOBBDNJ) == 0x20, "HKHCHFKIHGM.ACMDKOBBDNJ offset mismatch");
static_assert(offsetof(HKHCHFKIHGM, OFKGLJOAMLD) == 0x28, "HKHCHFKIHGM.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
