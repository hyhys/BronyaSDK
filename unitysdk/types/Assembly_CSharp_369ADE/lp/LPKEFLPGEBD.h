#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define LPKEFLPGEBD_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F2920)
#define LPKEFLPGEBD_PDNMFMKOGNB_OFFSET UNITYSDK_OFFSET(0xC7F2930)
#define LPKEFLPGEBD_MJEHCLPOMGL_OFFSET UNITYSDK_OFFSET(0xC7F29D0)
#define LPKEFLPGEBD_NGLKABLICOE_OFFSET UNITYSDK_OFFSET(0xC7F2A70)

namespace offsets {
struct LPKEFLPGEBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67801u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F2920u;
    static constexpr ::std::uintptr_t kRva_PDNMFMKOGNB = 0xC7F2930u;
    static constexpr ::std::uintptr_t kRva_MJEHCLPOMGL = 0xC7F29D0u;
    static constexpr ::std::uintptr_t kRva_NGLKABLICOE = 0xC7F2A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPKEFLPGEBD_TypeDefinitionIndex = 67801u;
#pragma pack(push, 1)
class LPKEFLPGEBD : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPKEFLPGEBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPKEFLPGEBD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDNMFMKOGNB = ::RPG::GameCore::GridFightNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_PDNMFMKOGNB { static constexpr ::std::uintptr_t rva = 0xC7F2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDNMFMKOGNB"; using Fn = Fn_PDNMFMKOGNB; };
    ::RPG::GameCore::GridFightNodeType PDNMFMKOGNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPKEFLPGEBD_PDNMFMKOGNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPKEFLPGEBD_PDNMFMKOGNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJEHCLPOMGL = ::RPG::GameCore::GridFightNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_MJEHCLPOMGL { static constexpr ::std::uintptr_t rva = 0xC7F29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEHCLPOMGL"; using Fn = Fn_MJEHCLPOMGL; };
    ::RPG::GameCore::GridFightNodeType MJEHCLPOMGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPKEFLPGEBD_MJEHCLPOMGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPKEFLPGEBD_MJEHCLPOMGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGLKABLICOE = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightNodeType, const ::MethodInfo*);
    struct Hook_NGLKABLICOE { static constexpr ::std::uintptr_t rva = 0xC7F2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGLKABLICOE"; using Fn = Fn_NGLKABLICOE; };
    ::System::Boolean NGLKABLICOE(::RPG::GameCore::GridFightNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPKEFLPGEBD_NGLKABLICOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPKEFLPGEBD_NGLKABLICOE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPKEFLPGEBD) == 0x28, "LPKEFLPGEBD size mismatch");
UNITYSDK_DIAG_POP
