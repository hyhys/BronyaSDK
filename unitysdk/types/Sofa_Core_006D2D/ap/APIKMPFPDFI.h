#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APIKMPFPDFI_CTOR_OFFSET UNITYSDK_OFFSET(0x20DE7C40)
#define APIKMPFPDFI_JJGCHFLLIAO_OFFSET UNITYSDK_OFFSET(0x20DE7950)
#define APIKMPFPDFI_FIKCGFJGOCA_OFFSET UNITYSDK_OFFSET(0x20DE7CD0)
#define APIKMPFPDFI_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x20DE7E20)

namespace offsets {
struct APIKMPFPDFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45900u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHCJMICIIBM = 0x10u;
    static constexpr ::std::uint32_t kStatic_EFLHEPNNJJN = 0x39BB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DE7C40u;
    static constexpr ::std::uintptr_t kRva_JJGCHFLLIAO = 0x20DE7950u;
    static constexpr ::std::uintptr_t kRva_FIKCGFJGOCA = 0x20DE7CD0u;
    static constexpr int kSlot_FIKCGFJGOCA = 4;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0x20DE7E20u;
    static constexpr int kSlot_BKJGMFOKKKN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APIKMPFPDFI_TypeDefinitionIndex = 45900u;
#pragma pack(push, 1)
class APIKMPFPDFI : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>* MHCJMICIIBM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::APIKMPFPDFI** StaticGet_EFLHEPNNJJN() noexcept {
        return reinterpret_cast<::APIKMPFPDFI**>(::Il2CppClass::GetStaticFieldFromIndex(APIKMPFPDFI_TypeDefinitionIndex, 0x39BB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DE7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIKMPFPDFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIKMPFPDFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJGCHFLLIAO = ::NGPOANGJHFJ* (*)(const ::MethodInfo*);
    struct Hook_JJGCHFLLIAO { static constexpr ::std::uintptr_t rva = 0x20DE7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGCHFLLIAO"; using Fn = Fn_JJGCHFLLIAO; };
    static ::NGPOANGJHFJ* JJGCHFLLIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIKMPFPDFI_JJGCHFLLIAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGPOANGJHFJ* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIKMPFPDFI_JJGCHFLLIAO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FIKCGFJGOCA = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_FIKCGFJGOCA { static constexpr ::std::uintptr_t rva = 0x20DE7CD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FIKCGFJGOCA"; using Fn = Fn_FIKCGFJGOCA; };
    ::Il2CppObject* FIKCGFJGOCA(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIKMPFPDFI_FIKCGFJGOCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIKMPFPDFI_FIKCGFJGOCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FIKCGFJGOCA(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0x20DE7E20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::Void BKJGMFOKKKN(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIKMPFPDFI_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIKMPFPDFI_BKJGMFOKKKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BKJGMFOKKKN(::System::Type* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APIKMPFPDFI) == 0x18, "APIKMPFPDFI size mismatch");
static_assert(offsetof(APIKMPFPDFI, MHCJMICIIBM) == 0x10, "APIKMPFPDFI.MHCJMICIIBM offset mismatch");
UNITYSDK_DIAG_POP
