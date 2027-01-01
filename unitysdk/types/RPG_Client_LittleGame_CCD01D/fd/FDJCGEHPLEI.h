#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDJCGEHPLEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA9A710)
#define FDJCGEHPLEI_GETTRIGGER_OFFSET UNITYSDK_OFFSET(0x1EA9A780)
#define FDJCGEHPLEI_FILTER_OFFSET UNITYSDK_OFFSET(0x1EA9A8A0)
#define FDJCGEHPLEI_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EA9A960)
#define FDJCGEHPLEI_IKHJMENJMHJ_OFFSET UNITYSDK_OFFSET(0x1EA9AB90)

namespace offsets {
struct FDJCGEHPLEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44110u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x28u;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA9A710u;
    static constexpr ::std::uintptr_t kRva_GetTrigger = 0x1EA9A780u;
    static constexpr int kSlot_GetTrigger = 8;
    static constexpr ::std::uintptr_t kRva_Filter = 0x1EA9A8A0u;
    static constexpr int kSlot_Filter = 9;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EA9A960u;
    static constexpr int kSlot_Execute = 10;
    static constexpr ::std::uintptr_t kRva_IKHJMENJMHJ = 0x1EA9AB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDJCGEHPLEI_TypeDefinitionIndex = 44110u;
#pragma pack(push, 1)
class FDJCGEHPLEI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::FDPALAEIHPB* FKINCGODJEP; // 0x28
    ::GAIMCNKMJMD* HINDODOFCLK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::PEMFMPIPNJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA9A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::PEMFMPIPNJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCGEHPLEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::PEMFMPIPNJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCGEHPLEI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTrigger = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTrigger { static constexpr ::std::uintptr_t rva = 0x1EA9A780u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetTrigger"; using Fn = Fn_GetTrigger; };
    ::Il2CppObject* GetTrigger(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCGEHPLEI_GETTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCGEHPLEI_GETTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTrigger(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Filter = ::System::Boolean (*)(void*, ::BOGCBDLBHFK*, const ::MethodInfo*);
    struct Hook_Filter { static constexpr ::std::uintptr_t rva = 0x1EA9A8A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Filter"; using Fn = Fn_Filter; };
    ::System::Boolean Filter(::BOGCBDLBHFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCGEHPLEI_FILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BOGCBDLBHFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCGEHPLEI_FILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Filter(::BOGCBDLBHFK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::Il2CppList<::BOGCBDLBHFK*>*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EA9A960u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::Il2CppList<::BOGCBDLBHFK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCGEHPLEI_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::BOGCBDLBHFK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCGEHPLEI_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::Il2CppList<::BOGCBDLBHFK*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_IKHJMENJMHJ = ::System::Void (*)(void*, ::BOGCBDLBHFK*, const ::MethodInfo*);
    struct Hook_IKHJMENJMHJ { static constexpr ::std::uintptr_t rva = 0x1EA9AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHJMENJMHJ"; using Fn = Fn_IKHJMENJMHJ; };
    ::System::Void IKHJMENJMHJ(::BOGCBDLBHFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCGEHPLEI_IKHJMENJMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOGCBDLBHFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCGEHPLEI_IKHJMENJMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDJCGEHPLEI) == 0x38, "FDJCGEHPLEI size mismatch");
static_assert(offsetof(FDJCGEHPLEI, FKINCGODJEP) == 0x28, "FDJCGEHPLEI.FKINCGODJEP offset mismatch");
static_assert(offsetof(FDJCGEHPLEI, HINDODOFCLK) == 0x30, "FDJCGEHPLEI.HINDODOFCLK offset mismatch");
UNITYSDK_DIAG_POP
