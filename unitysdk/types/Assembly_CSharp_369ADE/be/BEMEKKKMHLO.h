#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEMEKKKMHLO_CTOR_OFFSET UNITYSDK_OFFSET(0xBF01D70)
#define BEMEKKKMHLO_GETMARBLEBYIDINTERFACE_OFFSET UNITYSDK_OFFSET(0xBF01E00)

namespace offsets {
struct BEMEKKKMHLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78128u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGJOJAAMEAJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF01D70u;
    static constexpr ::std::uintptr_t kRva_GetMarbleByIDInterface = 0xBF01E00u;
    static constexpr int kSlot_GetMarbleByIDInterface = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEMEKKKMHLO_TypeDefinitionIndex = 78128u;
#pragma pack(push, 1)
class BEMEKKKMHLO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PetMarble::PetMarbleData*>* JGJOJAAMEAJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF01D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEMEKKKMHLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEMEKKKMHLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMarbleByIDInterface = ::RPG::Client::ActivityMarble::IMarbleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMarbleByIDInterface { static constexpr ::std::uintptr_t rva = 0xBF01E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetMarbleByIDInterface"; using Fn = Fn_GetMarbleByIDInterface; };
    ::RPG::Client::ActivityMarble::IMarbleData* GetMarbleByIDInterface(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEMEKKKMHLO_GETMARBLEBYIDINTERFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarbleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEMEKKKMHLO_GETMARBLEBYIDINTERFACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::ActivityMarble::IMarbleData* CallVirtual_GetMarbleByIDInterface(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityMarble::IMarbleData*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEMEKKKMHLO) == 0x18, "BEMEKKKMHLO size mismatch");
static_assert(offsetof(BEMEKKKMHLO, JGJOJAAMEAJ) == 0x10, "BEMEKKKMHLO.JGJOJAAMEAJ offset mismatch");
UNITYSDK_DIAG_POP
