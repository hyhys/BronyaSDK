#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBLMMJHCLDF_CTOR_OFFSET UNITYSDK_OFFSET(0x1792C3D0)
#define IBLMMJHCLDF_MHMHCMPGAOJ_OFFSET UNITYSDK_OFFSET(0x1792C3E0)
#define IBLMMJHCLDF_JLADFCIAEOI_OFFSET UNITYSDK_OFFSET(0x1792C420)
#define IBLMMJHCLDF_CBHMLJDGOCO_OFFSET UNITYSDK_OFFSET(0x1792C430)

namespace offsets {
struct IBLMMJHCLDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61382u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPCMHJPCJLP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1792C3D0u;
    static constexpr ::std::uintptr_t kRva_MHMHCMPGAOJ = 0x1792C3E0u;
    static constexpr ::std::uintptr_t kRva_JLADFCIAEOI = 0x1792C420u;
    static constexpr ::std::uintptr_t kRva_CBHMLJDGOCO = 0x1792C430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBLMMJHCLDF_TypeDefinitionIndex = 61382u;
#pragma pack(push, 1)
class IBLMMJHCLDF : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* JPCMHJPCJLP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1792C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBLMMJHCLDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBLMMJHCLDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHMHCMPGAOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHMHCMPGAOJ { static constexpr ::std::uintptr_t rva = 0x1792C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHMHCMPGAOJ"; using Fn = Fn_MHMHCMPGAOJ; };
    ::System::Void MHMHCMPGAOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBLMMJHCLDF_MHMHCMPGAOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBLMMJHCLDF_MHMHCMPGAOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLADFCIAEOI = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_JLADFCIAEOI { static constexpr ::std::uintptr_t rva = 0x1792C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLADFCIAEOI"; using Fn = Fn_JLADFCIAEOI; };
    ::RPG::GameCore::GameEntity* JLADFCIAEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBLMMJHCLDF_JLADFCIAEOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBLMMJHCLDF_JLADFCIAEOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBHMLJDGOCO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CBHMLJDGOCO { static constexpr ::std::uintptr_t rva = 0x1792C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBHMLJDGOCO"; using Fn = Fn_CBHMLJDGOCO; };
    ::System::Void CBHMLJDGOCO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBLMMJHCLDF_CBHMLJDGOCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBLMMJHCLDF_CBHMLJDGOCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBLMMJHCLDF) == 0x18, "IBLMMJHCLDF size mismatch");
static_assert(offsetof(IBLMMJHCLDF, JPCMHJPCJLP) == 0x10, "IBLMMJHCLDF.JPCMHJPCJLP offset mismatch");
UNITYSDK_DIAG_POP
