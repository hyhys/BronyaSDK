#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_QA_QAMANAGER_MESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x109B20)
#define RPG_QA_QAMANAGER_MESSAGE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x109B40)
#define RPG_QA_QAMANAGER_MESSAGE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x109B60)

namespace RPG::QA {
namespace offsets {
struct QAManager__Message_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54014u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x0u;
    static constexpr ::std::size_t kField_Title = 0x8u;
    static constexpr ::std::size_t kField_Detail = 0x10u;
    static constexpr ::std::size_t kField_ScreenCapture = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109B20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x109B40u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x109B60u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QAManager__Message_TypeDefinitionIndex = 54014u;
#pragma pack(push, 1)
struct QAManager__Message {
    ::System::String* Type; // 0x0
    ::System::String* Title; // 0x8
    ::System::String* Detail; // 0x10
    ::System::String* ScreenCapture; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_MESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_MESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x109B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_MESSAGE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_MESSAGE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x109B60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_MESSAGE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_MESSAGE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QAManager__Message) == 0x20, "QAManager__Message size mismatch");
static_assert(offsetof(QAManager__Message, Type) == 0x0, "QAManager__Message.Type offset mismatch");
static_assert(offsetof(QAManager__Message, Title) == 0x8, "QAManager__Message.Title offset mismatch");
static_assert(offsetof(QAManager__Message, Detail) == 0x10, "QAManager__Message.Detail offset mismatch");
static_assert(offsetof(QAManager__Message, ScreenCapture) == 0x18, "QAManager__Message.ScreenCapture offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA
