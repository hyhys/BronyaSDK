#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOJFNAOAAFA_CTOR_OFFSET UNITYSDK_OFFSET(0x173989F0)
#define AOJFNAOAAFA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17398420)
#define AOJFNAOAAFA_LEODPLLEGJO_OFFSET UNITYSDK_OFFSET(0x17398490)
#define AOJFNAOAAFA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x173985D0)

namespace offsets {
struct AOJFNAOAAFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72937u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMMMLKCHILN = 0x10u;
    static constexpr ::std::size_t kField_ECMFFNPIHGD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173989F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17398420u;
    static constexpr ::std::uintptr_t kRva_LEODPLLEGJO = 0x17398490u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x173985D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOJFNAOAAFA_TypeDefinitionIndex = 72937u;
#pragma pack(push, 1)
class AOJFNAOAAFA : public ::Il2CppObject {
public:
    ::Il2CppList<::CPGFPBIGNBI*>* JMMMLKCHILN; // 0x10
    ::Il2CppList<::CPGFPBIGNBI*>* ECMFFNPIHGD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173989F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOJFNAOAAFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOJFNAOAAFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17398420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOJFNAOAAFA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOJFNAOAAFA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEODPLLEGJO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CPGFPBIGNBI*, const ::MethodInfo*);
    struct Hook_LEODPLLEGJO { static constexpr ::std::uintptr_t rva = 0x17398490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEODPLLEGJO"; using Fn = Fn_LEODPLLEGJO; };
    ::System::Void LEODPLLEGJO(::RPG::GameCore::GameEntity* a1, ::CPGFPBIGNBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOJFNAOAAFA_LEODPLLEGJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CPGFPBIGNBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOJFNAOAAFA_LEODPLLEGJO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x173985D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOJFNAOAAFA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOJFNAOAAFA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOJFNAOAAFA) == 0x20, "AOJFNAOAAFA size mismatch");
static_assert(offsetof(AOJFNAOAAFA, JMMMLKCHILN) == 0x10, "AOJFNAOAAFA.JMMMLKCHILN offset mismatch");
static_assert(offsetof(AOJFNAOAAFA, ECMFFNPIHGD) == 0x18, "AOJFNAOAAFA.ECMFFNPIHGD offset mismatch");
UNITYSDK_DIAG_POP
