#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SIMPLETEXTMANAGERMONO_EGBPIIIMGFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF4FED20)
#define RPG_CLIENT_SIMPLETEXTMANAGERMONO_EGBPIIIMGFJ_EABHINGMBDH_OFFSET UNITYSDK_OFFSET(0xF4FBE80)
#define RPG_CLIENT_SIMPLETEXTMANAGERMONO_EGBPIIIMGFJ_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xF4F6570)

namespace RPG::Client {
namespace offsets {
struct SimpleTextManagerMono__EGBPIIIMGFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75943u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKHIMGIMIFI = 0x10u;
    static constexpr ::std::size_t kField_IOHOMAPFIGH = 0x18u;
    static constexpr ::std::size_t kField_EMHJGPKACPK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4FED20u;
    static constexpr ::std::uintptr_t kRva_EABHINGMBDH = 0xF4FBE80u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xF4F6570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleTextManagerMono__EGBPIIIMGFJ_TypeDefinitionIndex = 75943u;
#pragma pack(push, 1)
class SimpleTextManagerMono__EGBPIIIMGFJ : public ::Il2CppObject {
public:
    ::UnityEngine::Mesh* HKHIMGIMIFI; // 0x10
    ::UnityEngine::GameObject* IOHOMAPFIGH; // 0x18
    ::UnityEngine::MeshRenderer* EMHJGPKACPK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4FED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTMANAGERMONO_EGBPIIIMGFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTMANAGERMONO_EGBPIIIMGFJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EABHINGMBDH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EABHINGMBDH { static constexpr ::std::uintptr_t rva = 0xF4FBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EABHINGMBDH"; using Fn = Fn_EABHINGMBDH; };
    ::System::Void EABHINGMBDH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTMANAGERMONO_EGBPIIIMGFJ_EABHINGMBDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTMANAGERMONO_EGBPIIIMGFJ_EABHINGMBDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xF4F6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTMANAGERMONO_EGBPIIIMGFJ_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTMANAGERMONO_EGBPIIIMGFJ_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleTextManagerMono__EGBPIIIMGFJ) == 0x28, "SimpleTextManagerMono__EGBPIIIMGFJ size mismatch");
static_assert(offsetof(SimpleTextManagerMono__EGBPIIIMGFJ, HKHIMGIMIFI) == 0x10, "SimpleTextManagerMono__EGBPIIIMGFJ.HKHIMGIMIFI offset mismatch");
static_assert(offsetof(SimpleTextManagerMono__EGBPIIIMGFJ, IOHOMAPFIGH) == 0x18, "SimpleTextManagerMono__EGBPIIIMGFJ.IOHOMAPFIGH offset mismatch");
static_assert(offsetof(SimpleTextManagerMono__EGBPIIIMGFJ, EMHJGPKACPK) == 0x20, "SimpleTextManagerMono__EGBPIIIMGFJ.EMHJGPKACPK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
