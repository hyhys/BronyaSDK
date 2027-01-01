#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNAMAEDKDJD_CTOR_OFFSET UNITYSDK_OFFSET(0x1786A580)
#define HNAMAEDKDJD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1786A4A0)

namespace offsets {
struct HNAMAEDKDJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83964u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1786A580u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1786A4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNAMAEDKDJD_TypeDefinitionIndex = 83964u;
#pragma pack(push, 1)
class HNAMAEDKDJD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1786A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAMAEDKDJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAMAEDKDJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EEBDFMJEMBM* (*)(::JDHJMNAGIIA, ::Il2CppList<::RPG::Client::PixAir::PixAirEquipItemChangeInfo*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1786A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EEBDFMJEMBM* BPLPBPMEODA(::JDHJMNAGIIA a1, ::Il2CppList<::RPG::Client::PixAir::PixAirEquipItemChangeInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAMAEDKDJD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EEBDFMJEMBM* (*)(::JDHJMNAGIIA, ::Il2CppList<::RPG::Client::PixAir::PixAirEquipItemChangeInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAMAEDKDJD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNAMAEDKDJD) == 0x10, "HNAMAEDKDJD size mismatch");
UNITYSDK_DIAG_POP
