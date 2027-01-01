#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PIHIPJCGCDB.h"

#define JKLMMFFKNFH_CTOR_OFFSET UNITYSDK_OFFSET(0xC135C50)
#define JKLMMFFKNFH_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0xC135AD0)
#define JKLMMFFKNFH_CLEAR_OFFSET UNITYSDK_OFFSET(0xC135B70)
#define JKLMMFFKNFH_CFGMEFOKIEM_OFFSET UNITYSDK_OFFSET(0xC135BC0)
#define JKLMMFFKNFH_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xC135C10)

namespace offsets {
struct JKLMMFFKNFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76725u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFIKDNHGPDJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC135C50u;
    static constexpr ::std::uintptr_t kRva_GetContext = 0xC135AD0u;
    static constexpr int kSlot_GetContext = 6;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC135B70u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_CFGMEFOKIEM = 0xC135BC0u;
    static constexpr ::std::uintptr_t kRva_get_Parameters = 0xC135C10u;
    static constexpr int kSlot_get_Parameters = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKLMMFFKNFH_TypeDefinitionIndex = 76725u;
#pragma pack(push, 1)
class JKLMMFFKNFH : public ::PIHIPJCGCDB {
public:
    using OEJDCJJNIPP = ::JKLMMFFKNFH__OEJDCJJNIPP;
    ::System::Collections::IList* BFIKDNHGPDJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC135C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLMMFFKNFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLMMFFKNFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContext = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0xC135AD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::Il2CppObject* GetContext(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLMMFFKNFH_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLMMFFKNFH_GETCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetContext(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC135B70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLMMFFKNFH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLMMFFKNFH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CFGMEFOKIEM = ::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_CFGMEFOKIEM { static constexpr ::std::uintptr_t rva = 0xC135BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGMEFOKIEM"; using Fn = Fn_CFGMEFOKIEM; };
    ::System::Void CFGMEFOKIEM(::System::Collections::IList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLMMFFKNFH_CFGMEFOKIEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLMMFFKNFH_CFGMEFOKIEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Parameters = ::System::Collections::IList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parameters { static constexpr ::std::uintptr_t rva = 0xC135C10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Parameters"; using Fn = Fn_get_Parameters; };
    ::System::Collections::IList* get_Parameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLMMFFKNFH_GET_PARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLMMFFKNFH_GET_PARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IList* CallVirtual_get_Parameters() {
        return ::unitysdk::invoke_virtual<::System::Collections::IList*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKLMMFFKNFH) == 0x18, "JKLMMFFKNFH size mismatch");
static_assert(offsetof(JKLMMFFKNFH, BFIKDNHGPDJ) == 0x10, "JKLMMFFKNFH.BFIKDNHGPDJ offset mismatch");
UNITYSDK_DIAG_POP
