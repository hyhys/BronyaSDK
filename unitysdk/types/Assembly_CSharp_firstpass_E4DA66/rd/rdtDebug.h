#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_RDTDEBUG_CTOR_OFFSET UNITYSDK_OFFSET(0xB8D3460)
#define HDG_RDTDEBUG_CCTOR_OFFSET UNITYSDK_OFFSET(0xB8D3470)
#define HDG_RDTDEBUG_DEBUG_OFFSET UNITYSDK_OFFSET(0xB8C1AC0)
#define HDG_RDTDEBUG_DEBUG_OFFSET_2 UNITYSDK_OFFSET(0xB8D1620)
#define HDG_RDTDEBUG_INFO_OFFSET UNITYSDK_OFFSET(0xB8D3180)
#define HDG_RDTDEBUG_INFO_OFFSET_2 UNITYSDK_OFFSET(0xB8D31D0)
#define HDG_RDTDEBUG_WARNING_OFFSET UNITYSDK_OFFSET(0xB8C69A0)
#define HDG_RDTDEBUG_WARNING_OFFSET_2 UNITYSDK_OFFSET(0xB8D32A0)
#define HDG_RDTDEBUG_ERROR_OFFSET UNITYSDK_OFFSET(0xB8D32F0)
#define HDG_RDTDEBUG_ERROR_OFFSET_2 UNITYSDK_OFFSET(0xB8C2850)
#define HDG_RDTDEBUG_ERROR_OFFSET_3 UNITYSDK_OFFSET(0xB8C2B60)
#define HDG_RDTDEBUG_LOG_OFFSET UNITYSDK_OFFSET(0xB8C28A0)
#define HDG_RDTDEBUG_LOG_OFFSET_2 UNITYSDK_OFFSET(0xB8D2D40)
#define HDG_RDTDEBUG_LOG_OFFSET_3 UNITYSDK_OFFSET(0xB8D2FC0)
#define HDG_RDTDEBUG_ASSERT_OFFSET UNITYSDK_OFFSET(0xB8D33B0)

namespace Hdg {
namespace offsets {
struct rdtDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48823u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_logLevel = 0x14C30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8D3460u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB8D3470u;
    static constexpr ::std::uintptr_t kRva_Debug = 0xB8C1AC0u;
    static constexpr ::std::uintptr_t kRva_Debug_2 = 0xB8D1620u;
    static constexpr ::std::uintptr_t kRva_Info = 0xB8D3180u;
    static constexpr ::std::uintptr_t kRva_Info_2 = 0xB8D31D0u;
    static constexpr ::std::uintptr_t kRva_Warning = 0xB8C69A0u;
    static constexpr ::std::uintptr_t kRva_Warning_2 = 0xB8D32A0u;
    static constexpr ::std::uintptr_t kRva_Error = 0xB8D32F0u;
    static constexpr ::std::uintptr_t kRva_Error_2 = 0xB8C2850u;
    static constexpr ::std::uintptr_t kRva_Error_3 = 0xB8C2B60u;
    static constexpr ::std::uintptr_t kRva_Log = 0xB8C28A0u;
    static constexpr ::std::uintptr_t kRva_Log_2 = 0xB8D2D40u;
    static constexpr ::std::uintptr_t kRva_Log_3 = 0xB8D2FC0u;
    static constexpr ::std::uintptr_t kRva_Assert = 0xB8D33B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtDebug_TypeDefinitionIndex = 48823u;
#pragma pack(push, 1)
class rdtDebug : public ::Il2CppObject {
public:
    using LogLevel = ::Hdg::rdtDebug__LogLevel;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Hdg::rdtDebug__LogLevel* StaticGet_s_logLevel() noexcept {
        return reinterpret_cast<::Hdg::rdtDebug__LogLevel*>(::Il2CppClass::GetStaticFieldFromIndex(rdtDebug_TypeDefinitionIndex, 0x14C30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8D3460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDEBUG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDEBUG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB8D3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDEBUG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDEBUG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Debug = ::System::Void (*)(::Il2CppObject*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Debug { static constexpr ::std::uintptr_t rva = 0xB8C1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Debug"; using Fn = Fn_Debug; };
    static ::System::Void Debug(::Il2CppObject* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDEBUG_DEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDEBUG_DEBUG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Debug_2 = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Debug_2 { static constexpr ::std::uintptr_t rva = 0xB8D1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Debug"; using Fn = Fn_Debug_2; };
    static ::System::Void Debug_2(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDEBUG_DEBUG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDEBUG_DEBUG_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Info = ::System::Void (*)(::Il2CppObject*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Info { static constexpr ::std::uintptr_t rva = 0xB8D3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Info"; using Fn = Fn_Info; };
    static ::System::Void Info(::Il2CppObject* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDEBUG_INFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDEBUG_INFO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Info_2 = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Info_2 { static constexpr ::std::uintptr_t rva = 0xB8D31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Info"; using Fn = Fn_Info_2; };
    static ::System::Void Info_2(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDEBUG_INFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDEBUG_INFO_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Warning = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Warning { static constexpr ::std::uintptr_t rva = 0xB8C69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Warning"; using Fn = Fn_Warning; };
    static ::System::Void Warning(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDEBUG_WARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDEBUG_WARNING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Warning_2 = ::System::Void (*)(::Il2CppObject*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Warning_2 { static constexpr ::std::uintptr_t rva = 0xB8D32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Warning"; using Fn = Fn_Warning_2; };
    static ::System::Void Warning_2(::Il2CppObject* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDEBUG_WARNING_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDEBUG_WARNING_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Error = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Error { static constexpr ::std::uintptr_t rva = 0xB8D32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Error"; using Fn = Fn_Error; };
    static ::System::Void Error(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDEBUG_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDEBUG_ERROR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Error_2 = ::System::Void (*)(::Il2CppObject*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Error_2 { static constexpr ::std::uintptr_t rva = 0xB8C2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Error"; using Fn = Fn_Error_2; };
    static ::System::Void Error_2(::Il2CppObject* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDEBUG_ERROR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDEBUG_ERROR_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Error_3 = ::System::Void (*)(::Il2CppObject*, ::System::Exception*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Error_3 { static constexpr ::std::uintptr_t rva = 0xB8C2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Error"; using Fn = Fn_Error_3; };
    static ::System::Void Error_3(::Il2CppObject* a1, ::System::Exception* a2, ::System::String* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDEBUG_ERROR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Exception*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDEBUG_ERROR_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(::Il2CppObject*, ::System::Exception*, ::Hdg::rdtDebug__LogLevel, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0xB8C28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::Il2CppObject* a1, ::System::Exception* a2, ::Hdg::rdtDebug__LogLevel a3, ::System::String* a4, ::Il2CppArray<::Il2CppObject*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDEBUG_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Exception*, ::Hdg::rdtDebug__LogLevel, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDEBUG_LOG_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Log_2 = ::System::Void (*)(::Il2CppObject*, ::Hdg::rdtDebug__LogLevel, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Log_2 { static constexpr ::std::uintptr_t rva = 0xB8D2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log_2; };
    static ::System::Void Log_2(::Il2CppObject* a1, ::Hdg::rdtDebug__LogLevel a2, ::System::String* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDEBUG_LOG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Hdg::rdtDebug__LogLevel, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDEBUG_LOG_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Log_3 = ::System::Void (*)(::Hdg::rdtDebug__LogLevel, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Log_3 { static constexpr ::std::uintptr_t rva = 0xB8D2FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log_3; };
    static ::System::Void Log_3(::Hdg::rdtDebug__LogLevel a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDEBUG_LOG_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Hdg::rdtDebug__LogLevel, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDEBUG_LOG_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Assert = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Assert { static constexpr ::std::uintptr_t rva = 0xB8D33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert; };
    static ::System::Void Assert(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDEBUG_ASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDEBUG_ASSERT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtDebug) == 0x10, "rdtDebug size mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
