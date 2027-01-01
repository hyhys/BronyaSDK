#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMPGEAFHHDC_CTOR_OFFSET UNITYSDK_OFFSET(0xEFE6960)
#define CMPGEAFHHDC_CLEAR_OFFSET UNITYSDK_OFFSET(0xEFE6710)
#define CMPGEAFHHDC_EPHFABNKFGJ_OFFSET UNITYSDK_OFFSET(0xEFE6760)
#define CMPGEAFHHDC_AONEONHEHNA_OFFSET UNITYSDK_OFFSET(0xEFE6840)
#define CMPGEAFHHDC_CMJHMIHNMPL_OFFSET UNITYSDK_OFFSET(0xEFE6910)

namespace offsets {
struct CMPGEAFHHDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59043u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIOMICKJCKG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFE6960u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEFE6710u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_EPHFABNKFGJ = 0xEFE6760u;
    static constexpr ::std::uintptr_t kRva_AONEONHEHNA = 0xEFE6840u;
    static constexpr ::std::uintptr_t kRva_CMJHMIHNMPL = 0xEFE6910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMPGEAFHHDC_TypeDefinitionIndex = 59043u;
#pragma pack(push, 1)
class CMPGEAFHHDC : public ::Il2CppObject {
public:
    ::RPG::GameCore::EventManager* BIOMICKJCKG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFE6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMPGEAFHHDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMPGEAFHHDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEFE6710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMPGEAFHHDC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMPGEAFHHDC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EPHFABNKFGJ = ::CMPGEAFHHDC* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EPHFABNKFGJ { static constexpr ::std::uintptr_t rva = 0xEFE6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHFABNKFGJ"; using Fn = Fn_EPHFABNKFGJ; };
    ::CMPGEAFHHDC* EPHFABNKFGJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMPGEAFHHDC_EPHFABNKFGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMPGEAFHHDC* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMPGEAFHHDC_EPHFABNKFGJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AONEONHEHNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AONEONHEHNA { static constexpr ::std::uintptr_t rva = 0xEFE6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONEONHEHNA"; using Fn = Fn_AONEONHEHNA; };
    ::System::Void AONEONHEHNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMPGEAFHHDC_AONEONHEHNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMPGEAFHHDC_AONEONHEHNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMJHMIHNMPL = ::System::Void (*)(void*, ::RPG::GameCore::EventManager*, const ::MethodInfo*);
    struct Hook_CMJHMIHNMPL { static constexpr ::std::uintptr_t rva = 0xEFE6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMJHMIHNMPL"; using Fn = Fn_CMJHMIHNMPL; };
    ::System::Void CMJHMIHNMPL(::RPG::GameCore::EventManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMPGEAFHHDC_CMJHMIHNMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EventManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMPGEAFHHDC_CMJHMIHNMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMPGEAFHHDC) == 0x18, "CMPGEAFHHDC size mismatch");
static_assert(offsetof(CMPGEAFHHDC, BIOMICKJCKG) == 0x10, "CMPGEAFHHDC.BIOMICKJCKG offset mismatch");
UNITYSDK_DIAG_POP
