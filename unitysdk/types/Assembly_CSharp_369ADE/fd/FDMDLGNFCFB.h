#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDMDLGNFCFB_CTOR_OFFSET UNITYSDK_OFFSET(0x1711D980)
#define FDMDLGNFCFB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1711D8A0)
#define FDMDLGNFCFB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1711DBE0)
#define FDMDLGNFCFB_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x1711DD10)
#define FDMDLGNFCFB_HKPHJKJOBNK_OFFSET UNITYSDK_OFFSET(0x1711DD60)
#define FDMDLGNFCFB_OBJHGLDOLFA_OFFSET UNITYSDK_OFFSET(0x1711DDA0)
#define FDMDLGNFCFB_PBBEINJGAOE_OFFSET UNITYSDK_OFFSET(0x1711DB00)
#define FDMDLGNFCFB_HNHKBFLDBJI_OFFSET UNITYSDK_OFFSET(0x1711DC30)
#define FDMDLGNFCFB_KOIEPHBLHID_OFFSET UNITYSDK_OFFSET(0x1711DE40)
#define FDMDLGNFCFB_COIGHOBFILM_OFFSET UNITYSDK_OFFSET(0x1711DFC0)
#define FDMDLGNFCFB_NLFNKKLAFNC_OFFSET UNITYSDK_OFFSET(0x1711D990)

namespace offsets {
struct FDMDLGNFCFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75299u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCBPDLHNNGA = 0x10u;
    static constexpr ::std::size_t kField_FBMOGNBFNJD = 0x18u;
    static constexpr ::std::size_t kField_IGOOIJPDINC = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1711D980u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1711D8A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1711DBE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x1711DD10u;
    static constexpr ::std::uintptr_t kRva_HKPHJKJOBNK = 0x1711DD60u;
    static constexpr ::std::uintptr_t kRva_OBJHGLDOLFA = 0x1711DDA0u;
    static constexpr ::std::uintptr_t kRva_PBBEINJGAOE = 0x1711DB00u;
    static constexpr ::std::uintptr_t kRva_HNHKBFLDBJI = 0x1711DC30u;
    static constexpr ::std::uintptr_t kRva_KOIEPHBLHID = 0x1711DE40u;
    static constexpr ::std::uintptr_t kRva_COIGHOBFILM = 0x1711DFC0u;
    static constexpr ::std::uintptr_t kRva_NLFNKKLAFNC = 0x1711D990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDMDLGNFCFB_TypeDefinitionIndex = 75299u;
#pragma pack(push, 1)
class FDMDLGNFCFB : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* BCBPDLHNNGA; // 0x10
    ::System::Boolean FBMOGNBFNJD; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 IGOOIJPDINC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1711D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDMDLGNFCFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDMDLGNFCFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FDMDLGNFCFB* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1711D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FDMDLGNFCFB* BPLPBPMEODA(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDMDLGNFCFB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDMDLGNFCFB* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDMDLGNFCFB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1711DBE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDMDLGNFCFB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDMDLGNFCFB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x1711DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDMDLGNFCFB_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDMDLGNFCFB_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKPHJKJOBNK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HKPHJKJOBNK { static constexpr ::std::uintptr_t rva = 0x1711DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKPHJKJOBNK"; using Fn = Fn_HKPHJKJOBNK; };
    ::System::Int32 HKPHJKJOBNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDMDLGNFCFB_HKPHJKJOBNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDMDLGNFCFB_HKPHJKJOBNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBJHGLDOLFA = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OBJHGLDOLFA { static constexpr ::std::uintptr_t rva = 0x1711DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBJHGLDOLFA"; using Fn = Fn_OBJHGLDOLFA; };
    ::System::Boolean OBJHGLDOLFA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDMDLGNFCFB_OBJHGLDOLFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDMDLGNFCFB_OBJHGLDOLFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBBEINJGAOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBBEINJGAOE { static constexpr ::std::uintptr_t rva = 0x1711DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBEINJGAOE"; using Fn = Fn_PBBEINJGAOE; };
    ::System::Void PBBEINJGAOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDMDLGNFCFB_PBBEINJGAOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDMDLGNFCFB_PBBEINJGAOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNHKBFLDBJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNHKBFLDBJI { static constexpr ::std::uintptr_t rva = 0x1711DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHKBFLDBJI"; using Fn = Fn_HNHKBFLDBJI; };
    ::System::Void HNHKBFLDBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDMDLGNFCFB_HNHKBFLDBJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDMDLGNFCFB_HNHKBFLDBJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOIEPHBLHID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KOIEPHBLHID { static constexpr ::std::uintptr_t rva = 0x1711DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOIEPHBLHID"; using Fn = Fn_KOIEPHBLHID; };
    ::System::Void KOIEPHBLHID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDMDLGNFCFB_KOIEPHBLHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDMDLGNFCFB_KOIEPHBLHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COIGHOBFILM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_COIGHOBFILM { static constexpr ::std::uintptr_t rva = 0x1711DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COIGHOBFILM"; using Fn = Fn_COIGHOBFILM; };
    ::System::Void COIGHOBFILM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDMDLGNFCFB_COIGHOBFILM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDMDLGNFCFB_COIGHOBFILM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLFNKKLAFNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLFNKKLAFNC { static constexpr ::std::uintptr_t rva = 0x1711D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLFNKKLAFNC"; using Fn = Fn_NLFNKKLAFNC; };
    ::System::Void NLFNKKLAFNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDMDLGNFCFB_NLFNKKLAFNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDMDLGNFCFB_NLFNKKLAFNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDMDLGNFCFB) == 0x20, "FDMDLGNFCFB size mismatch");
static_assert(offsetof(FDMDLGNFCFB, BCBPDLHNNGA) == 0x10, "FDMDLGNFCFB.BCBPDLHNNGA offset mismatch");
static_assert(offsetof(FDMDLGNFCFB, FBMOGNBFNJD) == 0x18, "FDMDLGNFCFB.FBMOGNBFNJD offset mismatch");
static_assert(offsetof(FDMDLGNFCFB, IGOOIJPDINC) == 0x1C, "FDMDLGNFCFB.IGOOIJPDINC offset mismatch");
UNITYSDK_DIAG_POP
