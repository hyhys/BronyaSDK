#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPFPIKNCBKG_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B4050)
#define OPFPIKNCBKG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD0B3EC0)
#define OPFPIKNCBKG_GOHAJILHKPL_OFFSET UNITYSDK_OFFSET(0xD0B3F70)

namespace offsets {
struct OPFPIKNCBKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63578u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0B4050u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD0B3EC0u;
    static constexpr ::std::uintptr_t kRva_GOHAJILHKPL = 0xD0B3F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPFPIKNCBKG_TypeDefinitionIndex = 63578u;
#pragma pack(push, 1)
class OPFPIKNCBKG : public ::Il2CppObject {
public:
    using u_u_O = ::OPFPIKNCBKG__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0B4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFPIKNCBKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFPIKNCBKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD0B3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFPIKNCBKG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFPIKNCBKG_KPJGDHLENIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GOHAJILHKPL = ::PIOFKDHFGIF* (*)(::LHHEGNEBMLN*, const ::MethodInfo*);
    struct Hook_GOHAJILHKPL { static constexpr ::std::uintptr_t rva = 0xD0B3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOHAJILHKPL"; using Fn = Fn_GOHAJILHKPL; };
    static ::PIOFKDHFGIF* GOHAJILHKPL(::LHHEGNEBMLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFPIKNCBKG_GOHAJILHKPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PIOFKDHFGIF* (*)(::LHHEGNEBMLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFPIKNCBKG_GOHAJILHKPL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPFPIKNCBKG) == 0x10, "OPFPIKNCBKG size mismatch");
UNITYSDK_DIAG_POP
