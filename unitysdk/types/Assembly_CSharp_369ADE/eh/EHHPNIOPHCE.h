#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHHPNIOPHCE_CTOR_OFFSET UNITYSDK_OFFSET(0x16E99160)
#define EHHPNIOPHCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x16E9A370)
#define EHHPNIOPHCE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16E99190)
#define EHHPNIOPHCE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16E992B0)
#define EHHPNIOPHCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16E993C0)
#define EHHPNIOPHCE_GJAPGIIBMHB_OFFSET UNITYSDK_OFFSET(0x16E99450)
#define EHHPNIOPHCE_LIAMCBLLHLD_OFFSET UNITYSDK_OFFSET(0x16E99350)
#define EHHPNIOPHCE_PJCGAIICFAH_OFFSET UNITYSDK_OFFSET(0x16E99200)

namespace offsets {
struct EHHPNIOPHCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54460u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKOOHIBMNFK = 0x28u;
    static constexpr ::std::uint32_t kStatic_IJLNNMPABLK = 0x786B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E99160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16E9A370u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16E99190u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16E992B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16E993C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GJAPGIIBMHB = 0x16E99450u;
    static constexpr ::std::uintptr_t kRva_LIAMCBLLHLD = 0x16E99350u;
    static constexpr ::std::uintptr_t kRva_PJCGAIICFAH = 0x16E99200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHHPNIOPHCE_TypeDefinitionIndex = 54460u;
#pragma pack(push, 1)
class EHHPNIOPHCE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Boolean IKOOHIBMNFK; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::GameEntity*>** StaticGet_IJLNNMPABLK() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>**>(::Il2CppClass::GetStaticFieldFromIndex(EHHPNIOPHCE_TypeDefinitionIndex, 0x786B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_NotifySpecialEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E99160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_NotifySpecialEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHPNIOPHCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_NotifySpecialEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHPNIOPHCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16E9A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHPNIOPHCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHPNIOPHCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16E99190u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHPNIOPHCE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHPNIOPHCE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16E992B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHPNIOPHCE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHPNIOPHCE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16E993C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHPNIOPHCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHPNIOPHCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GJAPGIIBMHB = ::System::Void (*)(::RPG::GameCore::STSpecialEventType, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_GJAPGIIBMHB { static constexpr ::std::uintptr_t rva = 0x16E99450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJAPGIIBMHB"; using Fn = Fn_GJAPGIIBMHB; };
    static ::System::Void GJAPGIIBMHB(::RPG::GameCore::STSpecialEventType a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::DynamicFloat* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHPNIOPHCE_GJAPGIIBMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::STSpecialEventType, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHPNIOPHCE_GJAPGIIBMHB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LIAMCBLLHLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIAMCBLLHLD { static constexpr ::std::uintptr_t rva = 0x16E99350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIAMCBLLHLD"; using Fn = Fn_LIAMCBLLHLD; };
    ::System::Void LIAMCBLLHLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHPNIOPHCE_LIAMCBLLHLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHPNIOPHCE_LIAMCBLLHLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJCGAIICFAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJCGAIICFAH { static constexpr ::std::uintptr_t rva = 0x16E99200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJCGAIICFAH"; using Fn = Fn_PJCGAIICFAH; };
    ::System::Void PJCGAIICFAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHPNIOPHCE_PJCGAIICFAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHPNIOPHCE_PJCGAIICFAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHHPNIOPHCE) == 0x30, "EHHPNIOPHCE size mismatch");
static_assert(offsetof(EHHPNIOPHCE, IKOOHIBMNFK) == 0x28, "EHHPNIOPHCE.IKOOHIBMNFK offset mismatch");
UNITYSDK_DIAG_POP
