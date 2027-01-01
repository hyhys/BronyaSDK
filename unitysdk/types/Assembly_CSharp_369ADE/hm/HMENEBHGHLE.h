#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMENEBHGHLE_CTOR_OFFSET UNITYSDK_OFFSET(0x17854AA0)
#define HMENEBHGHLE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17854AD0)
#define HMENEBHGHLE_NCODOJBNMLO_OFFSET UNITYSDK_OFFSET(0x17854D10)
#define HMENEBHGHLE_EIBCDACOEMC_OFFSET UNITYSDK_OFFSET(0x17854F50)
#define HMENEBHGHLE_LCKCGFBGBMN_OFFSET UNITYSDK_OFFSET(0x17854EC0)
#define HMENEBHGHLE_FNENNEPBKBD_OFFSET UNITYSDK_OFFSET(0x17855100)

namespace offsets {
struct HMENEBHGHLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57254u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHIMCKEAEAP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17854AA0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17854AD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NCODOJBNMLO = 0x17854D10u;
    static constexpr ::std::uintptr_t kRva_EIBCDACOEMC = 0x17854F50u;
    static constexpr ::std::uintptr_t kRva_LCKCGFBGBMN = 0x17854EC0u;
    static constexpr ::std::uintptr_t kRva_FNENNEPBKBD = 0x17855100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMENEBHGHLE_TypeDefinitionIndex = 57254u;
#pragma pack(push, 1)
class HMENEBHGHLE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::BGFNKJFGHML* DHIMCKEAEAP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BHJLLBNDCLL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17854AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BHJLLBNDCLL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMENEBHGHLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BHJLLBNDCLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMENEBHGHLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17854AD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMENEBHGHLE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMENEBHGHLE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NCODOJBNMLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCODOJBNMLO { static constexpr ::std::uintptr_t rva = 0x17854D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCODOJBNMLO"; using Fn = Fn_NCODOJBNMLO; };
    ::System::Void NCODOJBNMLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMENEBHGHLE_NCODOJBNMLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMENEBHGHLE_NCODOJBNMLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIBCDACOEMC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EIBCDACOEMC { static constexpr ::std::uintptr_t rva = 0x17854F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIBCDACOEMC"; using Fn = Fn_EIBCDACOEMC; };
    ::System::Void EIBCDACOEMC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMENEBHGHLE_EIBCDACOEMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMENEBHGHLE_EIBCDACOEMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCKCGFBGBMN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LCKCGFBGBMN { static constexpr ::std::uintptr_t rva = 0x17854EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKCGFBGBMN"; using Fn = Fn_LCKCGFBGBMN; };
    ::System::Void LCKCGFBGBMN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMENEBHGHLE_LCKCGFBGBMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMENEBHGHLE_LCKCGFBGBMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNENNEPBKBD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FNENNEPBKBD { static constexpr ::std::uintptr_t rva = 0x17855100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNENNEPBKBD"; using Fn = Fn_FNENNEPBKBD; };
    ::System::String* FNENNEPBKBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMENEBHGHLE_FNENNEPBKBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMENEBHGHLE_FNENNEPBKBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMENEBHGHLE) == 0x30, "HMENEBHGHLE size mismatch");
static_assert(offsetof(HMENEBHGHLE, DHIMCKEAEAP) == 0x28, "HMENEBHGHLE.DHIMCKEAEAP offset mismatch");
UNITYSDK_DIAG_POP
