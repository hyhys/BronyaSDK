#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/Stream__ReadWriteParameters.h"
#include "unitysdk/types/mscorlib_137265/vo/VoidTaskResult.h"

#define SYSTEM_IO_STREAM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E22EE50)
#define SYSTEM_IO_STREAM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E22EE80)
#define SYSTEM_IO_STREAM_U_U_C_ENSUREASYNCACTIVESEMAPHOREINITIALIZED_B_4_0_OFFSET UNITYSDK_OFFSET(0x1E22EE90)
#define SYSTEM_IO_STREAM_U_U_C_BEGINREADINTERNAL_B_39_0_OFFSET UNITYSDK_OFFSET(0x1E22EED0)
#define SYSTEM_IO_STREAM_U_U_C_BEGINENDREADASYNC_B_43_0_OFFSET UNITYSDK_OFFSET(0x1E22F080)
#define SYSTEM_IO_STREAM_U_U_C_BEGINENDREADASYNC_B_43_1_OFFSET UNITYSDK_OFFSET(0x1E22F150)
#define SYSTEM_IO_STREAM_U_U_C_BEGINWRITEINTERNAL_B_46_0_OFFSET UNITYSDK_OFFSET(0x1E22F1E0)
#define SYSTEM_IO_STREAM_U_U_C_RUNREADWRITETASKWHENREADY_B_47_0_OFFSET UNITYSDK_OFFSET(0x1E22F370)
#define SYSTEM_IO_STREAM_U_U_C_BEGINENDWRITEASYNC_B_53_0_OFFSET UNITYSDK_OFFSET(0x1E22F460)
#define SYSTEM_IO_STREAM_U_U_C_BEGINENDWRITEASYNC_B_53_1_OFFSET UNITYSDK_OFFSET(0x1E22F530)

namespace System::IO {
namespace offsets {
struct Stream__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 690u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x13000u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_53_0 = 0x13008u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_53_1 = 0x13010u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_39_0 = 0x13018u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_46_0 = 0x13020u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_47_0 = 0x13028u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_0 = 0x13030u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x13038u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_1 = 0x13040u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E22EE50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E22EE80u;
    static constexpr ::std::uintptr_t kRva_m_EnsureAsyncActiveSemaphoreInitialized_b_u_4_0 = 0x1E22EE90u;
    static constexpr ::std::uintptr_t kRva_m_BeginReadInternal_b_u_39_0 = 0x1E22EED0u;
    static constexpr ::std::uintptr_t kRva_m_BeginEndReadAsync_b_u_43_0 = 0x1E22F080u;
    static constexpr ::std::uintptr_t kRva_m_BeginEndReadAsync_b_u_43_1 = 0x1E22F150u;
    static constexpr ::std::uintptr_t kRva_m_BeginWriteInternal_b_u_46_0 = 0x1E22F1E0u;
    static constexpr ::std::uintptr_t kRva_m_RunReadWriteTaskWhenReady_b_u_47_0 = 0x1E22F370u;
    static constexpr ::std::uintptr_t kRva_m_BeginEndWriteAsync_b_u_53_0 = 0x1E22F460u;
    static constexpr ::std::uintptr_t kRva_m_BeginEndWriteAsync_b_u_53_1 = 0x1E22F530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Stream__u_u_c_TypeDefinitionIndex = 690u;
#pragma pack(push, 1)
class Stream__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IO::Stream__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::System::IO::Stream__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Stream__u_u_c_TypeDefinitionIndex, 0x13000u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_53_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Stream__u_u_c_TypeDefinitionIndex, 0x13008u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_53_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Stream__u_u_c_TypeDefinitionIndex, 0x13010u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_39_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Stream__u_u_c_TypeDefinitionIndex, 0x13018u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_46_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Stream__u_u_c_TypeDefinitionIndex, 0x13020u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_47_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Stream__u_u_c_TypeDefinitionIndex, 0x13028u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Stream__u_u_c_TypeDefinitionIndex, 0x13030u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Stream__u_u_c_TypeDefinitionIndex, 0x13038u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Stream__u_u_c_TypeDefinitionIndex, 0x13040u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E22EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E22EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureAsyncActiveSemaphoreInitialized_b_u_4_0 = ::System::Threading::SemaphoreSlim* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureAsyncActiveSemaphoreInitialized_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x1E22EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnsureAsyncActiveSemaphoreInitialized>b__4_0"; using Fn = Fn_m_EnsureAsyncActiveSemaphoreInitialized_b_u_4_0; };
    ::System::Threading::SemaphoreSlim* m_EnsureAsyncActiveSemaphoreInitialized_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_U_U_C_ENSUREASYNCACTIVESEMAPHOREINITIALIZED_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::SemaphoreSlim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_U_U_C_ENSUREASYNCACTIVESEMAPHOREINITIALIZED_B_4_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BeginReadInternal_b_u_39_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BeginReadInternal_b_u_39_0 { static constexpr ::std::uintptr_t rva = 0x1E22EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeginReadInternal>b__39_0"; using Fn = Fn_m_BeginReadInternal_b_u_39_0; };
    ::System::Int32 m_BeginReadInternal_b_u_39_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_U_U_C_BEGINREADINTERNAL_B_39_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_U_U_C_BEGINREADINTERNAL_B_39_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BeginEndReadAsync_b_u_43_0 = ::System::IAsyncResult* (*)(void*, ::System::IO::Stream*, ::System::IO::Stream__ReadWriteParameters, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BeginEndReadAsync_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0x1E22F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeginEndReadAsync>b__43_0"; using Fn = Fn_m_BeginEndReadAsync_b_u_43_0; };
    ::System::IAsyncResult* m_BeginEndReadAsync_b_u_43_0(::System::IO::Stream* a1, ::System::IO::Stream__ReadWriteParameters a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_U_U_C_BEGINENDREADASYNC_B_43_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::IO::Stream*, ::System::IO::Stream__ReadWriteParameters, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_U_U_C_BEGINENDREADASYNC_B_43_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_BeginEndReadAsync_b_u_43_1 = ::System::Int32 (*)(void*, ::System::IO::Stream*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_m_BeginEndReadAsync_b_u_43_1 { static constexpr ::std::uintptr_t rva = 0x1E22F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeginEndReadAsync>b__43_1"; using Fn = Fn_m_BeginEndReadAsync_b_u_43_1; };
    ::System::Int32 m_BeginEndReadAsync_b_u_43_1(::System::IO::Stream* a1, ::System::IAsyncResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_U_U_C_BEGINENDREADASYNC_B_43_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IO::Stream*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_U_U_C_BEGINENDREADASYNC_B_43_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BeginWriteInternal_b_u_46_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BeginWriteInternal_b_u_46_0 { static constexpr ::std::uintptr_t rva = 0x1E22F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeginWriteInternal>b__46_0"; using Fn = Fn_m_BeginWriteInternal_b_u_46_0; };
    ::System::Int32 m_BeginWriteInternal_b_u_46_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_U_U_C_BEGINWRITEINTERNAL_B_46_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_U_U_C_BEGINWRITEINTERNAL_B_46_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RunReadWriteTaskWhenReady_b_u_47_0 = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RunReadWriteTaskWhenReady_b_u_47_0 { static constexpr ::std::uintptr_t rva = 0x1E22F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RunReadWriteTaskWhenReady>b__47_0"; using Fn = Fn_m_RunReadWriteTaskWhenReady_b_u_47_0; };
    ::System::Void m_RunReadWriteTaskWhenReady_b_u_47_0(::System::Threading::Tasks::Task* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_U_U_C_RUNREADWRITETASKWHENREADY_B_47_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_U_U_C_RUNREADWRITETASKWHENREADY_B_47_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BeginEndWriteAsync_b_u_53_0 = ::System::IAsyncResult* (*)(void*, ::System::IO::Stream*, ::System::IO::Stream__ReadWriteParameters, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BeginEndWriteAsync_b_u_53_0 { static constexpr ::std::uintptr_t rva = 0x1E22F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeginEndWriteAsync>b__53_0"; using Fn = Fn_m_BeginEndWriteAsync_b_u_53_0; };
    ::System::IAsyncResult* m_BeginEndWriteAsync_b_u_53_0(::System::IO::Stream* a1, ::System::IO::Stream__ReadWriteParameters a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_U_U_C_BEGINENDWRITEASYNC_B_53_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::IO::Stream*, ::System::IO::Stream__ReadWriteParameters, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_U_U_C_BEGINENDWRITEASYNC_B_53_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_BeginEndWriteAsync_b_u_53_1 = ::System::Threading::Tasks::VoidTaskResult (*)(void*, ::System::IO::Stream*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_m_BeginEndWriteAsync_b_u_53_1 { static constexpr ::std::uintptr_t rva = 0x1E22F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeginEndWriteAsync>b__53_1"; using Fn = Fn_m_BeginEndWriteAsync_b_u_53_1; };
    ::System::Threading::Tasks::VoidTaskResult m_BeginEndWriteAsync_b_u_53_1(::System::IO::Stream* a1, ::System::IAsyncResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_U_U_C_BEGINENDWRITEASYNC_B_53_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::VoidTaskResult (*)(void*, ::System::IO::Stream*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_U_U_C_BEGINENDWRITEASYNC_B_53_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Stream__u_u_c) == 0x10, "Stream__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
