#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPPJJHOFOEL_COEJBHDJBLD_CTOR_OFFSET UNITYSDK_OFFSET(0xC59A700)
#define KPPJJHOFOEL_COEJBHDJBLD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC59A710)

namespace offsets {
struct KPPJJHOFOEL__COEJBHDJBLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85978u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC59A700u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC59A710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPPJJHOFOEL__COEJBHDJBLD_TypeDefinitionIndex = 85978u;
#pragma pack(push, 1)
class KPPJJHOFOEL__COEJBHDJBLD : public ::Il2CppObject {
public:
    using u_u_c = ::KPPJJHOFOEL__COEJBHDJBLD__u_u_c;
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC59A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BGIOALBOEEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPJJHOFOEL_COEJBHDJBLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPJJHOFOEL_COEJBHDJBLD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KPPJJHOFOEL* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC59A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::KPPJJHOFOEL* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPJJHOFOEL_COEJBHDJBLD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPPJJHOFOEL* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPJJHOFOEL_COEJBHDJBLD_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPPJJHOFOEL__COEJBHDJBLD) == 0x18, "KPPJJHOFOEL__COEJBHDJBLD size mismatch");
static_assert(offsetof(KPPJJHOFOEL__COEJBHDJBLD, FPNMIGDJBIE) == 0x10, "KPPJJHOFOEL__COEJBHDJBLD.FPNMIGDJBIE offset mismatch");
UNITYSDK_DIAG_POP
