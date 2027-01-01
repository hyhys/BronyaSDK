#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JICKEGCLBMC.h"

#define IDDNILEJNID_CTOR_OFFSET UNITYSDK_OFFSET(0x179A9B00)
#define IDDNILEJNID_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x179A9550)
#define IDDNILEJNID_GODCHGIMIAJ_OFFSET UNITYSDK_OFFSET(0x179A96F0)
#define IDDNILEJNID_JIAFJMICIGF_OFFSET UNITYSDK_OFFSET(0x179A9A40)

namespace offsets {
struct IDDNILEJNID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88481u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJMDDAHEODL = 0x28u;
    static constexpr ::std::size_t kField_FIIKLMKCFNB = 0x30u;
    static constexpr ::std::size_t kField_OLMHNPNMACN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179A9B00u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x179A9550u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_GODCHGIMIAJ = 0x179A96F0u;
    static constexpr int kSlot_GODCHGIMIAJ = 5;
    static constexpr ::std::uintptr_t kRva_JIAFJMICIGF = 0x179A9A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDDNILEJNID_TypeDefinitionIndex = 88481u;
#pragma pack(push, 1)
class IDDNILEJNID : public ::JICKEGCLBMC {
public:
    ::Il2CppArray<::System::Int32>* KJMDDAHEODL; // 0x28
    ::Il2CppArray<::System::Int32>* FIIKLMKCFNB; // 0x30
    ::Il2CppArray<::System::Boolean>* OLMHNPNMACN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179A9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDDNILEJNID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDDNILEJNID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppList<::System::Version*>*, ::Il2CppArray<::Il2CppArray<::System::Int32>*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x179A9550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppList<::System::Version*>* a1, ::Il2CppArray<::Il2CppArray<::System::Int32>*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDDNILEJNID_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Version*>*, ::Il2CppArray<::Il2CppArray<::System::Int32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDDNILEJNID_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::Il2CppList<::System::Version*>* a1, ::Il2CppArray<::Il2CppArray<::System::Int32>*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GODCHGIMIAJ = ::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GODCHGIMIAJ { static constexpr ::std::uintptr_t rva = 0x179A96F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GODCHGIMIAJ"; using Fn = Fn_GODCHGIMIAJ; };
    ::Il2CppArray<::System::Int32>* GODCHGIMIAJ(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDDNILEJNID_GODCHGIMIAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDDNILEJNID_GODCHGIMIAJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::System::Int32>* CallVirtual_GODCHGIMIAJ(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_JIAFJMICIGF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JIAFJMICIGF { static constexpr ::std::uintptr_t rva = 0x179A9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIAFJMICIGF"; using Fn = Fn_JIAFJMICIGF; };
    ::System::Int32 JIAFJMICIGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDDNILEJNID_JIAFJMICIGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDDNILEJNID_JIAFJMICIGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDDNILEJNID) == 0x40, "IDDNILEJNID size mismatch");
static_assert(offsetof(IDDNILEJNID, KJMDDAHEODL) == 0x28, "IDDNILEJNID.KJMDDAHEODL offset mismatch");
static_assert(offsetof(IDDNILEJNID, FIIKLMKCFNB) == 0x30, "IDDNILEJNID.FIIKLMKCFNB offset mismatch");
static_assert(offsetof(IDDNILEJNID, OLMHNPNMACN) == 0x38, "IDDNILEJNID.OLMHNPNMACN offset mismatch");
UNITYSDK_DIAG_POP
