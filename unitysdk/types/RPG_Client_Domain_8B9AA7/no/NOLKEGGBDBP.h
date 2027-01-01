#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define NOLKEGGBDBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E539290)
#define NOLKEGGBDBP_OBHHNAKALGL_OFFSET UNITYSDK_OFFSET(0x1E538FF0)
#define NOLKEGGBDBP_FKIHMELNKDA_OFFSET UNITYSDK_OFFSET(0x1E539090)
#define NOLKEGGBDBP_BGALAOBEKND_OFFSET UNITYSDK_OFFSET(0x1E539110)
#define NOLKEGGBDBP_DLLOIOFKMAH_OFFSET UNITYSDK_OFFSET(0x1E5391D0)

namespace offsets {
struct NOLKEGGBDBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43275u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E539290u;
    static constexpr ::std::uintptr_t kRva_OBHHNAKALGL = 0x1E538FF0u;
    static constexpr ::std::uintptr_t kRva_FKIHMELNKDA = 0x1E539090u;
    static constexpr ::std::uintptr_t kRva_BGALAOBEKND = 0x1E539110u;
    static constexpr ::std::uintptr_t kRva_DLLOIOFKMAH = 0x1E5391D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOLKEGGBDBP_TypeDefinitionIndex = 43275u;
#pragma pack(push, 1)
class NOLKEGGBDBP : public ::Il2CppObject {
public:
    using m_Iterate_d_u_0 = ::NOLKEGGBDBP__m_Iterate_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E539290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOLKEGGBDBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOLKEGGBDBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBHHNAKALGL = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_OBHHNAKALGL { static constexpr ::std::uintptr_t rva = 0x1E538FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBHHNAKALGL"; using Fn = Fn_OBHHNAKALGL; };
    static ::Il2CppObject* OBHHNAKALGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOLKEGGBDBP_OBHHNAKALGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOLKEGGBDBP_OBHHNAKALGL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FKIHMELNKDA = ::UnityEngine::Vector2Int (*)(::RPG::Client::MechCraft::MechCraftDirectionType, ::System::Int32, const ::MethodInfo*);
    struct Hook_FKIHMELNKDA { static constexpr ::std::uintptr_t rva = 0x1E539090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKIHMELNKDA"; using Fn = Fn_FKIHMELNKDA; };
    static ::UnityEngine::Vector2Int FKIHMELNKDA(::RPG::Client::MechCraft::MechCraftDirectionType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOLKEGGBDBP_FKIHMELNKDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::RPG::Client::MechCraft::MechCraftDirectionType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOLKEGGBDBP_FKIHMELNKDA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BGALAOBEKND = ::System::Int32 (*)(::RPG::Client::MechCraft::MechCraftDirectionType, const ::MethodInfo*);
    struct Hook_BGALAOBEKND { static constexpr ::std::uintptr_t rva = 0x1E539110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGALAOBEKND"; using Fn = Fn_BGALAOBEKND; };
    static ::System::Int32 BGALAOBEKND(::RPG::Client::MechCraft::MechCraftDirectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOLKEGGBDBP_BGALAOBEKND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::MechCraft::MechCraftDirectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOLKEGGBDBP_BGALAOBEKND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DLLOIOFKMAH = ::System::Int32 (*)(::RPG::Client::MechCraft::MechCraftDirectionType, const ::MethodInfo*);
    struct Hook_DLLOIOFKMAH { static constexpr ::std::uintptr_t rva = 0x1E5391D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLLOIOFKMAH"; using Fn = Fn_DLLOIOFKMAH; };
    static ::System::Int32 DLLOIOFKMAH(::RPG::Client::MechCraft::MechCraftDirectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOLKEGGBDBP_DLLOIOFKMAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::MechCraft::MechCraftDirectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOLKEGGBDBP_DLLOIOFKMAH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOLKEGGBDBP) == 0x10, "NOLKEGGBDBP size mismatch");
UNITYSDK_DIAG_POP
