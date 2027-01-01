#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PGMOOOKHNBE_CTOR_OFFSET UNITYSDK_OFFSET(0xD366F80)
#define PGMOOOKHNBE_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xD366F90)

namespace offsets {
struct PGMOOOKHNBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68259u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCLGKDICBNH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD366F80u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xD366F90u;
    static constexpr int kSlot_MNGGAOFNGIP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGMOOOKHNBE_TypeDefinitionIndex = 68259u;
#pragma pack(push, 1)
class PGMOOOKHNBE : public ::Il2CppObject {
public:
    ::Il2CppObject* CCLGKDICBNH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD366F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGMOOOKHNBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGMOOOKHNBE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::RPG::GameCore::FixPoint (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xD366F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::RPG::GameCore::FixPoint MNGGAOFNGIP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGMOOOKHNBE_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGMOOOKHNBE_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MNGGAOFNGIP(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGMOOOKHNBE) == 0x18, "PGMOOOKHNBE size mismatch");
static_assert(offsetof(PGMOOOKHNBE, CCLGKDICBNH) == 0x10, "PGMOOOKHNBE.CCLGKDICBNH offset mismatch");
UNITYSDK_DIAG_POP
