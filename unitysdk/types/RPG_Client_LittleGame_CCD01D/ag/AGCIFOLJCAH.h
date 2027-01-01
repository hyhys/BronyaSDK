#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGCIFOLJCAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8476A0)
#define AGCIFOLJCAH_GETTRIGGER_OFFSET UNITYSDK_OFFSET(0x1E847720)
#define AGCIFOLJCAH_FILTER_OFFSET UNITYSDK_OFFSET(0x1E847840)
#define AGCIFOLJCAH_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E847940)

namespace offsets {
struct AGCIFOLJCAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44516u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGKHCJPFFLN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8476A0u;
    static constexpr ::std::uintptr_t kRva_GetTrigger = 0x1E847720u;
    static constexpr int kSlot_GetTrigger = 8;
    static constexpr ::std::uintptr_t kRva_Filter = 0x1E847840u;
    static constexpr int kSlot_Filter = 9;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E847940u;
    static constexpr int kSlot_Execute = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGCIFOLJCAH_TypeDefinitionIndex = 44516u;
#pragma pack(push, 1)
class AGCIFOLJCAH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::MOEIAKJOONB*>* BGKHCJPFFLN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8476A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGCIFOLJCAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGCIFOLJCAH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrigger = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTrigger { static constexpr ::std::uintptr_t rva = 0x1E847720u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetTrigger"; using Fn = Fn_GetTrigger; };
    ::Il2CppObject* GetTrigger(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGCIFOLJCAH_GETTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGCIFOLJCAH_GETTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTrigger(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Filter = ::System::Boolean (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_Filter { static constexpr ::std::uintptr_t rva = 0x1E847840u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Filter"; using Fn = Fn_Filter; };
    ::System::Boolean Filter(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGCIFOLJCAH_FILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGCIFOLJCAH_FILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Filter(::BCLKDMAHONE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::Il2CppList<::BCLKDMAHONE*>*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E847940u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::Il2CppList<::BCLKDMAHONE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGCIFOLJCAH_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::BCLKDMAHONE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGCIFOLJCAH_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::Il2CppList<::BCLKDMAHONE*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGCIFOLJCAH) == 0x30, "AGCIFOLJCAH size mismatch");
static_assert(offsetof(AGCIFOLJCAH, BGKHCJPFFLN) == 0x28, "AGCIFOLJCAH.BGKHCJPFFLN offset mismatch");
UNITYSDK_DIAG_POP
