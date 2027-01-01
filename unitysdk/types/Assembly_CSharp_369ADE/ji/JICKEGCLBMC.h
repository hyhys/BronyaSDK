#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JICKEGCLBMC_CTOR_OFFSET UNITYSDK_OFFSET(0xC0F6110)
#define JICKEGCLBMC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC0F6050)
#define JICKEGCLBMC_GODCHGIMIAJ_OFFSET UNITYSDK_OFFSET(0xC0F60C0)

namespace offsets {
struct JICKEGCLBMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88479u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLICIKDLKOC = 0x10u;
    static constexpr ::std::size_t kField_EFHHHMFJOOA = 0x18u;
    static constexpr ::std::size_t kField_JDIIOGHKECL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0F6110u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC0F6050u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_GODCHGIMIAJ = 0xC0F60C0u;
    static constexpr int kSlot_GODCHGIMIAJ = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JICKEGCLBMC_TypeDefinitionIndex = 88479u;
#pragma pack(push, 1)
class JICKEGCLBMC : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Version*>* BLICIKDLKOC; // 0x10
    ::Il2CppArray<::Il2CppArray<::System::Int32>*>* EFHHHMFJOOA; // 0x18
    ::System::Int32 JDIIOGHKECL; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0F6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICKEGCLBMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICKEGCLBMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppList<::System::Version*>*, ::Il2CppArray<::Il2CppArray<::System::Int32>*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC0F6050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppList<::System::Version*>* a1, ::Il2CppArray<::Il2CppArray<::System::Int32>*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICKEGCLBMC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Version*>*, ::Il2CppArray<::Il2CppArray<::System::Int32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICKEGCLBMC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::Il2CppList<::System::Version*>* a1, ::Il2CppArray<::Il2CppArray<::System::Int32>*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GODCHGIMIAJ = ::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GODCHGIMIAJ { static constexpr ::std::uintptr_t rva = 0xC0F60C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GODCHGIMIAJ"; using Fn = Fn_GODCHGIMIAJ; };
    ::Il2CppArray<::System::Int32>* GODCHGIMIAJ(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICKEGCLBMC_GODCHGIMIAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICKEGCLBMC_GODCHGIMIAJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::System::Int32>* CallVirtual_GODCHGIMIAJ(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JICKEGCLBMC) == 0x28, "JICKEGCLBMC size mismatch");
static_assert(offsetof(JICKEGCLBMC, BLICIKDLKOC) == 0x10, "JICKEGCLBMC.BLICIKDLKOC offset mismatch");
static_assert(offsetof(JICKEGCLBMC, EFHHHMFJOOA) == 0x18, "JICKEGCLBMC.EFHHHMFJOOA offset mismatch");
static_assert(offsetof(JICKEGCLBMC, JDIIOGHKECL) == 0x20, "JICKEGCLBMC.JDIIOGHKECL offset mismatch");
UNITYSDK_DIAG_POP
