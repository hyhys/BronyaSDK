#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools {
namespace offsets {
struct TaskVmInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48802u;
    static constexpr ::std::size_t kSize = 0x168u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_virtual_size = 0x0u;
    static constexpr ::std::size_t kField_region_count = 0x8u;
    static constexpr ::std::size_t kField_page_size = 0xCu;
    static constexpr ::std::size_t kField_resident_size = 0x10u;
    static constexpr ::std::size_t kField_resident_size_peak = 0x18u;
    static constexpr ::std::size_t kField_device = 0x20u;
    static constexpr ::std::size_t kField_device_peak = 0x28u;
    static constexpr ::std::size_t kField_internal_mem = 0x30u;
    static constexpr ::std::size_t kField_internal_peak = 0x38u;
    static constexpr ::std::size_t kField_external = 0x40u;
    static constexpr ::std::size_t kField_external_peak = 0x48u;
    static constexpr ::std::size_t kField_reusable = 0x50u;
    static constexpr ::std::size_t kField_reusable_peak = 0x58u;
    static constexpr ::std::size_t kField_purgeable_volatile_pmap = 0x60u;
    static constexpr ::std::size_t kField_purgeable_volatile_resident = 0x68u;
    static constexpr ::std::size_t kField_purgeable_volatile_virtual = 0x70u;
    static constexpr ::std::size_t kField_compressed = 0x78u;
    static constexpr ::std::size_t kField_compressed_peak = 0x80u;
    static constexpr ::std::size_t kField_compressed_lifetime = 0x88u;
    static constexpr ::std::size_t kField_phys_footprint = 0x90u;
    static constexpr ::std::size_t kField_min_address = 0x98u;
    static constexpr ::std::size_t kField_max_address = 0xA0u;
    static constexpr ::std::size_t kField_ledger_phys_footprint_peak = 0xA8u;
    static constexpr ::std::size_t kField_ledger_purgeable_nonvolatile = 0xB0u;
    static constexpr ::std::size_t kField_ledger_purgeable_nonvolatile_compressed = 0xB8u;
    static constexpr ::std::size_t kField_ledger_purgeable_volatile = 0xC0u;
    static constexpr ::std::size_t kField_ledger_purgeable_volatile_compressed = 0xC8u;
    static constexpr ::std::size_t kField_ledger_tag_network_nonvolatile = 0xD0u;
    static constexpr ::std::size_t kField_ledger_tag_network_nonvolatile_compressed = 0xD8u;
    static constexpr ::std::size_t kField_ledger_tag_network_volatile = 0xE0u;
    static constexpr ::std::size_t kField_ledger_tag_network_volatile_compressed = 0xE8u;
    static constexpr ::std::size_t kField_ledger_tag_media_footprint = 0xF0u;
    static constexpr ::std::size_t kField_ledger_tag_media_footprint_compressed = 0xF8u;
    static constexpr ::std::size_t kField_ledger_tag_media_nofootprint = 0x100u;
    static constexpr ::std::size_t kField_ledger_tag_media_nofootprint_compressed = 0x108u;
    static constexpr ::std::size_t kField_ledger_tag_graphics_footprint = 0x110u;
    static constexpr ::std::size_t kField_ledger_tag_graphics_footprint_compressed = 0x118u;
    static constexpr ::std::size_t kField_ledger_tag_graphics_nofootprint = 0x120u;
    static constexpr ::std::size_t kField_ledger_tag_graphics_nofootprint_compressed = 0x128u;
    static constexpr ::std::size_t kField_ledger_tag_neural_footprint = 0x130u;
    static constexpr ::std::size_t kField_ledger_tag_neural_footprint_compressed = 0x138u;
    static constexpr ::std::size_t kField_ledger_tag_neural_nofootprint = 0x140u;
    static constexpr ::std::size_t kField_ledger_tag_neural_nofootprint_compressed = 0x148u;
    static constexpr ::std::size_t kField_limit_bytes_remaining = 0x150u;
    static constexpr ::std::size_t kField_decompressions = 0x158u;
    static constexpr ::std::size_t kField_ledger_swapins = 0x160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskVmInfo_TypeDefinitionIndex = 48802u;
#pragma pack(push, 1)
struct TaskVmInfo {
    ::System::UInt64 virtual_size; // 0x0
    ::System::Int32 region_count; // 0x8
    ::System::Int32 page_size; // 0xC
    ::System::UInt64 resident_size; // 0x10
    ::System::UInt64 resident_size_peak; // 0x18
    ::System::UInt64 device; // 0x20
    ::System::UInt64 device_peak; // 0x28
    ::System::UInt64 internal_mem; // 0x30
    ::System::UInt64 internal_peak; // 0x38
    ::System::UInt64 external; // 0x40
    ::System::UInt64 external_peak; // 0x48
    ::System::UInt64 reusable; // 0x50
    ::System::UInt64 reusable_peak; // 0x58
    ::System::UInt64 purgeable_volatile_pmap; // 0x60
    ::System::UInt64 purgeable_volatile_resident; // 0x68
    ::System::UInt64 purgeable_volatile_virtual; // 0x70
    ::System::UInt64 compressed; // 0x78
    ::System::UInt64 compressed_peak; // 0x80
    ::System::UInt64 compressed_lifetime; // 0x88
    ::System::UInt64 phys_footprint; // 0x90
    ::System::UInt64 min_address; // 0x98
    ::System::UInt64 max_address; // 0xA0
    ::System::Int64 ledger_phys_footprint_peak; // 0xA8
    ::System::Int64 ledger_purgeable_nonvolatile; // 0xB0
    ::System::Int64 ledger_purgeable_nonvolatile_compressed; // 0xB8
    ::System::Int64 ledger_purgeable_volatile; // 0xC0
    ::System::Int64 ledger_purgeable_volatile_compressed; // 0xC8
    ::System::Int64 ledger_tag_network_nonvolatile; // 0xD0
    ::System::Int64 ledger_tag_network_nonvolatile_compressed; // 0xD8
    ::System::Int64 ledger_tag_network_volatile; // 0xE0
    ::System::Int64 ledger_tag_network_volatile_compressed; // 0xE8
    ::System::Int64 ledger_tag_media_footprint; // 0xF0
    ::System::Int64 ledger_tag_media_footprint_compressed; // 0xF8
    ::System::Int64 ledger_tag_media_nofootprint; // 0x100
    ::System::Int64 ledger_tag_media_nofootprint_compressed; // 0x108
    ::System::Int64 ledger_tag_graphics_footprint; // 0x110
    ::System::Int64 ledger_tag_graphics_footprint_compressed; // 0x118
    ::System::Int64 ledger_tag_graphics_nofootprint; // 0x120
    ::System::Int64 ledger_tag_graphics_nofootprint_compressed; // 0x128
    ::System::Int64 ledger_tag_neural_footprint; // 0x130
    ::System::Int64 ledger_tag_neural_footprint_compressed; // 0x138
    ::System::Int64 ledger_tag_neural_nofootprint; // 0x140
    ::System::Int64 ledger_tag_neural_nofootprint_compressed; // 0x148
    ::System::UInt64 limit_bytes_remaining; // 0x150
    ::System::Int32 decompressions; // 0x158
    ::std::uint8_t _pad_0x15C[0x4];
    ::System::Int64 ledger_swapins; // 0x160
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskVmInfo) == 0x168, "TaskVmInfo size mismatch");
static_assert(offsetof(TaskVmInfo, virtual_size) == 0x0, "TaskVmInfo.virtual_size offset mismatch");
static_assert(offsetof(TaskVmInfo, region_count) == 0x8, "TaskVmInfo.region_count offset mismatch");
static_assert(offsetof(TaskVmInfo, page_size) == 0xC, "TaskVmInfo.page_size offset mismatch");
static_assert(offsetof(TaskVmInfo, resident_size) == 0x10, "TaskVmInfo.resident_size offset mismatch");
static_assert(offsetof(TaskVmInfo, resident_size_peak) == 0x18, "TaskVmInfo.resident_size_peak offset mismatch");
static_assert(offsetof(TaskVmInfo, device) == 0x20, "TaskVmInfo.device offset mismatch");
static_assert(offsetof(TaskVmInfo, device_peak) == 0x28, "TaskVmInfo.device_peak offset mismatch");
static_assert(offsetof(TaskVmInfo, internal_mem) == 0x30, "TaskVmInfo.internal_mem offset mismatch");
static_assert(offsetof(TaskVmInfo, internal_peak) == 0x38, "TaskVmInfo.internal_peak offset mismatch");
static_assert(offsetof(TaskVmInfo, external) == 0x40, "TaskVmInfo.external offset mismatch");
static_assert(offsetof(TaskVmInfo, external_peak) == 0x48, "TaskVmInfo.external_peak offset mismatch");
static_assert(offsetof(TaskVmInfo, reusable) == 0x50, "TaskVmInfo.reusable offset mismatch");
static_assert(offsetof(TaskVmInfo, reusable_peak) == 0x58, "TaskVmInfo.reusable_peak offset mismatch");
static_assert(offsetof(TaskVmInfo, purgeable_volatile_pmap) == 0x60, "TaskVmInfo.purgeable_volatile_pmap offset mismatch");
static_assert(offsetof(TaskVmInfo, purgeable_volatile_resident) == 0x68, "TaskVmInfo.purgeable_volatile_resident offset mismatch");
static_assert(offsetof(TaskVmInfo, purgeable_volatile_virtual) == 0x70, "TaskVmInfo.purgeable_volatile_virtual offset mismatch");
static_assert(offsetof(TaskVmInfo, compressed) == 0x78, "TaskVmInfo.compressed offset mismatch");
static_assert(offsetof(TaskVmInfo, compressed_peak) == 0x80, "TaskVmInfo.compressed_peak offset mismatch");
static_assert(offsetof(TaskVmInfo, compressed_lifetime) == 0x88, "TaskVmInfo.compressed_lifetime offset mismatch");
static_assert(offsetof(TaskVmInfo, phys_footprint) == 0x90, "TaskVmInfo.phys_footprint offset mismatch");
static_assert(offsetof(TaskVmInfo, min_address) == 0x98, "TaskVmInfo.min_address offset mismatch");
static_assert(offsetof(TaskVmInfo, max_address) == 0xA0, "TaskVmInfo.max_address offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_phys_footprint_peak) == 0xA8, "TaskVmInfo.ledger_phys_footprint_peak offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_purgeable_nonvolatile) == 0xB0, "TaskVmInfo.ledger_purgeable_nonvolatile offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_purgeable_nonvolatile_compressed) == 0xB8, "TaskVmInfo.ledger_purgeable_nonvolatile_compressed offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_purgeable_volatile) == 0xC0, "TaskVmInfo.ledger_purgeable_volatile offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_purgeable_volatile_compressed) == 0xC8, "TaskVmInfo.ledger_purgeable_volatile_compressed offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_network_nonvolatile) == 0xD0, "TaskVmInfo.ledger_tag_network_nonvolatile offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_network_nonvolatile_compressed) == 0xD8, "TaskVmInfo.ledger_tag_network_nonvolatile_compressed offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_network_volatile) == 0xE0, "TaskVmInfo.ledger_tag_network_volatile offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_network_volatile_compressed) == 0xE8, "TaskVmInfo.ledger_tag_network_volatile_compressed offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_media_footprint) == 0xF0, "TaskVmInfo.ledger_tag_media_footprint offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_media_footprint_compressed) == 0xF8, "TaskVmInfo.ledger_tag_media_footprint_compressed offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_media_nofootprint) == 0x100, "TaskVmInfo.ledger_tag_media_nofootprint offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_media_nofootprint_compressed) == 0x108, "TaskVmInfo.ledger_tag_media_nofootprint_compressed offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_graphics_footprint) == 0x110, "TaskVmInfo.ledger_tag_graphics_footprint offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_graphics_footprint_compressed) == 0x118, "TaskVmInfo.ledger_tag_graphics_footprint_compressed offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_graphics_nofootprint) == 0x120, "TaskVmInfo.ledger_tag_graphics_nofootprint offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_graphics_nofootprint_compressed) == 0x128, "TaskVmInfo.ledger_tag_graphics_nofootprint_compressed offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_neural_footprint) == 0x130, "TaskVmInfo.ledger_tag_neural_footprint offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_neural_footprint_compressed) == 0x138, "TaskVmInfo.ledger_tag_neural_footprint_compressed offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_neural_nofootprint) == 0x140, "TaskVmInfo.ledger_tag_neural_nofootprint offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_tag_neural_nofootprint_compressed) == 0x148, "TaskVmInfo.ledger_tag_neural_nofootprint_compressed offset mismatch");
static_assert(offsetof(TaskVmInfo, limit_bytes_remaining) == 0x150, "TaskVmInfo.limit_bytes_remaining offset mismatch");
static_assert(offsetof(TaskVmInfo, decompressions) == 0x158, "TaskVmInfo.decompressions offset mismatch");
static_assert(offsetof(TaskVmInfo, ledger_swapins) == 0x160, "TaskVmInfo.ledger_swapins offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools
