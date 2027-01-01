#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_CTOR_OFFSET UNITYSDK_OFFSET(0xF528010)
#define RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF52C1D0)
#define RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF52C1E0)
#define RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_WORK_IASYNCWORKSTEPRESULT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF52C260)
#define RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xF52C270)
#define RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF52C2C0)

namespace RPG::Client {
namespace offsets {
struct Stage__m_OnStreamingLoadFinish_d_u_53_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72671u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF528010u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xF52C1D0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF52C1E0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult_u_get_Current = 0xF52C260u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xF52C270u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xF52C2C0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Stage__m_OnStreamingLoadFinish_d_u_53_TypeDefinitionIndex = 72671u;
#pragma pack(push, 1)
class Stage__m_OnStreamingLoadFinish_d_u_53 : public ::Il2CppObject {
public:
    ::NNDAJDLAHNC* u_u_2_u_current; // 0x10
    ::RPG::Client::Stage* u_u_4_u_this; // 0x18
    ::System::Int32 u_u_1_u_state; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF528010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xF52C1D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF52C1E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult_u_get_Current = ::NNDAJDLAHNC* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult_u_get_Current { static constexpr ::std::uintptr_t rva = 0xF52C260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Work.IAsyncWorkStepResult>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult_u_get_Current; };
    ::NNDAJDLAHNC* System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_WORK_IASYNCWORKSTEPRESULT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNDAJDLAHNC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_WORK_IASYNCWORKSTEPRESULT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NNDAJDLAHNC* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult_u_get_Current() {
        return ::unitysdk::invoke_virtual<::NNDAJDLAHNC*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xF52C270u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xF52C2C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_M_ONSTREAMINGLOADFINISH_D_U_53_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Stage__m_OnStreamingLoadFinish_d_u_53) == 0x28, "Stage__m_OnStreamingLoadFinish_d_u_53 size mismatch");
static_assert(offsetof(Stage__m_OnStreamingLoadFinish_d_u_53, u_u_2_u_current) == 0x10, "Stage__m_OnStreamingLoadFinish_d_u_53.u_u_2_u_current offset mismatch");
static_assert(offsetof(Stage__m_OnStreamingLoadFinish_d_u_53, u_u_4_u_this) == 0x18, "Stage__m_OnStreamingLoadFinish_d_u_53.u_u_4_u_this offset mismatch");
static_assert(offsetof(Stage__m_OnStreamingLoadFinish_d_u_53, u_u_1_u_state) == 0x20, "Stage__m_OnStreamingLoadFinish_d_u_53.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
