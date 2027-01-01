#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIEKEIAHPIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A9A40)
#define OIEKEIAHPIB_GETTRIGGER_OFFSET UNITYSDK_OFFSET(0x1E9A9AC0)
#define OIEKEIAHPIB_FILTER_OFFSET UNITYSDK_OFFSET(0x1E9A9BE0)
#define OIEKEIAHPIB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E9A9CE0)

namespace offsets {
struct OIEKEIAHPIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43790u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFJNMDOGNDP = 0x28u;
    static constexpr ::std::size_t kField_MBKIEFPKECG = 0x30u;
    static constexpr ::std::size_t kField_EGPMPLCFHEG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A9A40u;
    static constexpr ::std::uintptr_t kRva_GetTrigger = 0x1E9A9AC0u;
    static constexpr int kSlot_GetTrigger = 8;
    static constexpr ::std::uintptr_t kRva_Filter = 0x1E9A9BE0u;
    static constexpr int kSlot_Filter = 9;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E9A9CE0u;
    static constexpr int kSlot_Execute = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIEKEIAHPIB_TypeDefinitionIndex = 43790u;
#pragma pack(push, 1)
class OIEKEIAHPIB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::EOLDAGHJDPI* OFJNMDOGNDP; // 0x28
    ::PLAGENLANML* MBKIEFPKECG; // 0x30
    ::System::Boolean EGPMPLCFHEG; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLAGENLANML*, ::GIFNELLKBFE*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLAGENLANML* a1, ::GIFNELLKBFE* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIEKEIAHPIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAGENLANML*, ::GIFNELLKBFE*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIEKEIAHPIB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTrigger = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTrigger { static constexpr ::std::uintptr_t rva = 0x1E9A9AC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetTrigger"; using Fn = Fn_GetTrigger; };
    ::Il2CppObject* GetTrigger(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIEKEIAHPIB_GETTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIEKEIAHPIB_GETTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTrigger(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Filter = ::System::Boolean (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_Filter { static constexpr ::std::uintptr_t rva = 0x1E9A9BE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Filter"; using Fn = Fn_Filter; };
    ::System::Boolean Filter(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIEKEIAHPIB_FILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIEKEIAHPIB_FILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Filter(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::Il2CppList<::KHPOKIKCOFO*>*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E9A9CE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::Il2CppList<::KHPOKIKCOFO*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIEKEIAHPIB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KHPOKIKCOFO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIEKEIAHPIB_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::Il2CppList<::KHPOKIKCOFO*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIEKEIAHPIB) == 0x40, "OIEKEIAHPIB size mismatch");
static_assert(offsetof(OIEKEIAHPIB, OFJNMDOGNDP) == 0x28, "OIEKEIAHPIB.OFJNMDOGNDP offset mismatch");
static_assert(offsetof(OIEKEIAHPIB, MBKIEFPKECG) == 0x30, "OIEKEIAHPIB.MBKIEFPKECG offset mismatch");
static_assert(offsetof(OIEKEIAHPIB, EGPMPLCFHEG) == 0x38, "OIEKEIAHPIB.EGPMPLCFHEG offset mismatch");
UNITYSDK_DIAG_POP
