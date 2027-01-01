#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_SUPPRESSOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEECFDF0)
#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_SUPPRESSOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEECFFB0)

namespace RPG::Client::Pet {
namespace offsets {
struct PetShowSuppressorSet__Suppressor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79278u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerRef = 0x10u;
    static constexpr ::std::size_t kField_m_Released = 0x18u;
    static constexpr ::std::size_t kField_m_Id = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEECFDF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEECFFB0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetShowSuppressorSet__Suppressor_TypeDefinitionIndex = 79278u;
#pragma pack(push, 1)
class PetShowSuppressorSet__Suppressor : public ::Il2CppObject {
public:
    ::Il2CppObject* m_OwnerRef; // 0x10
    ::System::Boolean m_Released; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Guid m_Id; // 0x1C
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Pet::PetShowSuppressorSet*, ::System::Guid, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEECFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Pet::PetShowSuppressorSet* a1, ::System::Guid a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_SUPPRESSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::PetShowSuppressorSet*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_SUPPRESSOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEECFFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_SUPPRESSOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_SUPPRESSOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetShowSuppressorSet__Suppressor) == 0x30, "PetShowSuppressorSet__Suppressor size mismatch");
static_assert(offsetof(PetShowSuppressorSet__Suppressor, m_OwnerRef) == 0x10, "PetShowSuppressorSet__Suppressor.m_OwnerRef offset mismatch");
static_assert(offsetof(PetShowSuppressorSet__Suppressor, m_Released) == 0x18, "PetShowSuppressorSet__Suppressor.m_Released offset mismatch");
static_assert(offsetof(PetShowSuppressorSet__Suppressor, m_Id) == 0x1C, "PetShowSuppressorSet__Suppressor.m_Id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
